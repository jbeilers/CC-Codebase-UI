"""
petri_ui/ros_client.py
=======================
Centralised ROS 2 communication layer for the UI.

All service calls and topic subscriptions live here.
Results are delivered back to Qt widgets via pyqtSignal so
there is never a direct cross-thread Qt call from a ROS callback.

Usage:
    client = RosClient(node)
    client.state_updated.connect(my_slot)
    client.call_move_gantry(x, y, on_result=lambda ok, msg: ...)
"""

from __future__ import annotations
import threading
from typing import Callable

from PyQt5.QtCore import QObject, pyqtSignal

import rclpy
from rclpy.node import Node

from petri_interfaces.msg import MachineState, PixelFrame, CallusMap
from petri_interfaces.srv import (
    MoveGantry, SendCommand, SetServo, EStop,
    MoveLeadScrew, SetDCMotor,
)


class RosClient(QObject):
    """
    Wraps all ROS 2 calls and subscriptions, emitting Qt signals
    so the UI can react safely from the main thread.
    """

    # Signals emitted from ROS callbacks → received on Qt main thread
    state_updated   = pyqtSignal(object)   # MachineState msg
    pixels_received = pyqtSignal(object)   # PixelFrame msg
    callus_received = pyqtSignal(object)   # CallusMap msg

    # Internal: used by _call_async to deliver service callbacks safely.
    # Emitting a signal from a non-GUI thread automatically uses a queued
    # connection, posting the call to the main thread's event loop.
    _cb_dispatch = pyqtSignal(object, bool, str)  # (callable, success, msg)

    def __init__(self, node: Node):
        super().__init__()
        # Queued connection ensures _fire_cb runs on the Qt main thread
        self._cb_dispatch.connect(self._fire_cb)
        self._node = node

        # Thread-safe latest machine state — readable from background threads
        self._latest_state: MachineState | None = None
        self._latest_state_lock = threading.Lock()

        # Subscriptions
        self._sub_state = node.create_subscription(
            MachineState, 'machine_state', self._on_state, 10)
        self._sub_pixels = node.create_subscription(
            PixelFrame, 'pixel_frames', self._on_pixels, 10)
        self._sub_callus = node.create_subscription(
            CallusMap, 'callus_map', self._on_callus, 10)

        # Service clients
        self._cli_move_gantry    = node.create_client(MoveGantry,    'move_gantry')
        self._cli_send_command   = node.create_client(SendCommand,   'send_command')
        self._cli_set_servo      = node.create_client(SetServo,      'set_servo')
        self._cli_estop          = node.create_client(EStop,         'estop')
        self._cli_move_leadscrew = node.create_client(MoveLeadScrew, 'move_lead_screw')
        self._cli_set_dc_motor   = node.create_client(SetDCMotor,    'set_dc_motor')

    # ------------------------------------------------------------------
    # Subscription callbacks (called on the rclpy executor thread)
    # ------------------------------------------------------------------

    def _on_state(self, msg: MachineState):
        with self._latest_state_lock:
            self._latest_state = msg
        self.state_updated.emit(msg)

    def get_latest_state(self) -> MachineState | None:
        """Return the most recent MachineState. Safe to call from any thread."""
        with self._latest_state_lock:
            return self._latest_state

    def _on_pixels(self, msg: PixelFrame):
        self.pixels_received.emit(msg)

    def _on_callus(self, msg: CallusMap):
        self.callus_received.emit(msg)

    # ------------------------------------------------------------------
    # Async service call helper
    # ------------------------------------------------------------------

    def _fire_cb(self, cb, success: bool, msg: str):
        """Slot — always runs on the Qt main thread."""
        cb(success, msg)

    def _call_async(self, client, request, callback: Callable | None):
        """Fire-and-forget async service call. callback(success, message).

        Callbacks are delivered on the Qt main thread via the _cb_dispatch
        signal's automatic queued connection — safe to touch Qt widgets.
        """
        def _deliver(success, msg):
            if callback:
                self._cb_dispatch.emit(callback, success, msg)

        def _do():
            if not client.wait_for_service(timeout_sec=3.0):
                _deliver(False, 'Service not available')
                return
            future = client.call_async(request)
            # The node is already being spun by the background thread in ui_node.py,
            # so we must NOT call spin_until_future_complete — that would try to spin
            # a second executor on the same node and raise "Executor already spinning".
            # Instead, add a done-callback that sets an Event and wait on that.
            done = threading.Event()
            future.add_done_callback(lambda _f: done.set())
            if not done.wait(timeout=5.0):
                _deliver(False, 'Timeout')
                return
            if future.done():
                result = future.result()
                # SendCommand uses 'response'; all other services use 'message'
                msg = getattr(result, 'message',
                              getattr(result, 'response', ''))
                _deliver(result.success, msg)
            else:
                _deliver(False, 'Timeout')
        threading.Thread(target=_do, daemon=True).start()

    # ------------------------------------------------------------------
    # Public API — called from Qt widgets
    # ------------------------------------------------------------------

    def call_move_gantry(self, x_mm: float, y_mm: float,
                         callback: Callable | None = None):
        req = MoveGantry.Request()
        req.x_mm = x_mm
        req.y_mm = y_mm
        self._call_async(self._cli_move_gantry, req, callback)

    def call_set_servo(self, servo_id: int, angle_deg: float, speed: int = 0,
                       callback: Callable | None = None):
        req = SetServo.Request()
        req.servo_id  = servo_id
        req.angle_deg = angle_deg
        req.speed     = speed
        self._call_async(self._cli_set_servo, req, callback)

    def call_estop(self, trigger: bool = True, callback: Callable | None = None):
        req = EStop.Request()
        req.trigger = trigger
        self._call_async(self._cli_estop, req, callback)

    def call_move_lead_screw(self, screw_id: int, dist_mm: float,
                              direction_up: bool, speed_mm_s: float = 5.0,
                              callback: Callable | None = None):
        req = MoveLeadScrew.Request()
        req.screw_id     = screw_id
        req.dist_mm      = dist_mm
        req.direction_up = direction_up
        req.speed_mm_s   = speed_mm_s
        self._call_async(self._cli_move_leadscrew, req, callback)

    def call_set_dc_motor(self, motor_id: int, speed_pct: float, mode: str,
                           callback: Callable | None = None):
        req = SetDCMotor.Request()
        req.motor_id  = motor_id
        req.speed_pct = speed_pct
        req.mode      = mode
        self._call_async(self._cli_set_dc_motor, req, callback)

    def call_send_command(self, cmd: str, x: float = 0.0, y: float = 0.0,
                           count: int = 0, callback: Callable | None = None):
        req = SendCommand.Request()
        req.cmd   = cmd
        req.x     = x
        req.y     = y
        req.count = count
        self._call_async(self._cli_send_command, req, callback)

    def call_set_origin(self, callback: Callable | None = None):
        """Reset Teensy gantry coordinate system: current position → (0, 0)."""
        self.call_send_command('set_origin', callback=callback)

    def call_set_servo_home(self, callback: Callable | None = None):
        """Reset STS3215 internal zero to current position."""
        self.call_send_command('set_servo_home', callback=callback)
