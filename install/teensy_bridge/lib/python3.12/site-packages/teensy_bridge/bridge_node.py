"""
teensy_bridge/bridge_node.py
============================
Bridges the Teensy 4.1 USB serial JSON protocol to ROS 2.

The Teensy firmware is unchanged. This node:
  - Reads JSON status lines from the Teensy and publishes them as
    petri_interfaces/MachineState and petri_interfaces/PixelFrame.
  - Provides services (MoveGantry, SendCommand, SetServo, EStop)
    that encode and send JSON commands to the Teensy.
  - Provides action servers (Home, Transfer, Calibrate) that
    sequence multiple commands and report progress.

Teensy JSON command format (→ to Teensy):
    {"cmd": "home"}
    {"cmd": "move", "x": 100.0, "y": 150.0}
    {"cmd": "transfer", "x": 50.0, "y": 75.0, "count": 3}
    {"cmd": "calibrate"}
    {"cmd": "stop"}
    {"cmd": "estop"}
    {"cmd": "status"}

Teensy JSON status format (← from Teensy, example):
    {"status": "IDLE", "x": 0.0, "y": 0.0, "vx": 0.0, "vy": 0.0,
     "homed": true, "moving": false,
     "screws": [0.0, 0.0, 0.0, 0.0],
     "sw": [false, false, false]}

Pixel frame format (← from Teensy, prefixed with "PX:"):
    PX:<y_mm>,<p0>,<p1>,...,<p127>

Parameters (ROS 2):
    serial_port  (string, default "/dev/ttyACM0")  — Teensy USB serial port
    baud_rate    (int,    default 115200)           — Must match Teensy firmware
    state_hz     (float,  default 10.0)             — Rate to poll/publish machine state
"""

import json
import threading
import time

import rclpy
from rclpy.node import Node
from rclpy.action import ActionServer, CancelResponse, GoalResponse
from rclpy.callback_groups import ReentrantCallbackGroup

from std_msgs.msg import Header
from builtin_interfaces.msg import Time

from petri_interfaces.msg import MachineState, PixelFrame, CallusPosition, CallusMap
from petri_interfaces.srv import MoveGantry, SendCommand, SetServo, EStop, MoveLeadScrew, SetDCMotor
from petri_interfaces.action import Home, Transfer, Calibrate

try:
    import serial
    _SERIAL_AVAILABLE = True
except ImportError:
    _SERIAL_AVAILABLE = False


# ---------------------------------------------------------------------------
# Helpers
# ---------------------------------------------------------------------------

def _now_stamp(node: Node) -> Time:
    return node.get_clock().now().to_msg()


def _make_header(node: Node, frame: str = 'base_link') -> Header:
    h = Header()
    h.stamp = _now_stamp(node)
    h.frame_id = frame
    return h


STATUS_MAP = {
    'IDLE':    MachineState.STATUS_IDLE,
    'HOMING':  MachineState.STATUS_HOMING,
    'RUNNING': MachineState.STATUS_RUNNING,
    'PAUSED':  MachineState.STATUS_PAUSED,
    'FAULT':   MachineState.STATUS_FAULT,
    'E_STOP':  MachineState.STATUS_ESTOP,
}


# ---------------------------------------------------------------------------
# TeensySerial — thin wrapper isolating all serial I/O
# ---------------------------------------------------------------------------

class TeensySerial:
    """Thread-safe wrapper around pyserial for the Teensy USB connection."""

    def __init__(self, port: str, baud: int):
        self._port = port
        self._baud = baud
        self._ser = None
        self._lock = threading.Lock()
        self._connected = False

    def connect(self) -> bool:
        if not _SERIAL_AVAILABLE:
            return False
        try:
            self._ser = serial.Serial(self._port, self._baud, timeout=0.1)
            self._connected = True
            return True
        except serial.SerialException:
            self._connected = False
            return False

    @property
    def connected(self) -> bool:
        return self._connected

    def send_json(self, obj: dict, logger=None, quiet: bool = False) -> bool:
        """Encode obj as JSON and send to Teensy. Thread-safe.

        quiet=True suppresses TX logging (used for high-frequency status polls).
        """
        if not self._connected or self._ser is None:
            if logger:
                logger.warn('send_json: not connected')
            return False
        line = json.dumps(obj) + '\n'
        if logger and not quiet:
            logger.info(f'TX → {line.strip()}')
        with self._lock:
            try:
                self._ser.write(line.encode('ascii'))
                return True
            except serial.SerialException:
                self._connected = False
                return False

    def readline(self) -> str | None:
        """Read one line from Teensy. Returns None on timeout or error."""
        if not self._connected or self._ser is None:
            return None
        try:
            raw = self._ser.readline()
            if raw:
                return raw.decode('ascii', errors='replace').strip()
            return None
        except serial.SerialException:
            self._connected = False
            return None

    def close(self):
        if self._ser and self._ser.is_open:
            self._ser.close()
        self._connected = False


# ---------------------------------------------------------------------------
# BridgeNode
# ---------------------------------------------------------------------------

class BridgeNode(Node):

    def __init__(self):
        super().__init__('teensy_bridge')

        # Parameters
        self.declare_parameter('serial_port', '/dev/ttyACM0')
        self.declare_parameter('baud_rate', 115200)
        self.declare_parameter('state_hz', 10.0)

        port  = self.get_parameter('serial_port').get_parameter_value().string_value
        baud  = self.get_parameter('baud_rate').get_parameter_value().integer_value
        hz    = self.get_parameter('state_hz').get_parameter_value().double_value

        # Serial connection
        self._serial = TeensySerial(port, baud)
        self._latest_state: dict = {}
        self._state_lock = threading.Lock()

        # Callback group for action servers (must be reentrant)
        self._cb_group = ReentrantCallbackGroup()

        # Publishers
        self._pub_state  = self.create_publisher(MachineState, 'machine_state', 10)
        self._pub_pixels = self.create_publisher(PixelFrame, 'pixel_frames', 10)

        # Services
        self.create_service(MoveGantry,   'move_gantry',   self._handle_move_gantry,
                            callback_group=self._cb_group)
        self.create_service(SendCommand,  'send_command',   self._handle_send_command,
                            callback_group=self._cb_group)
        self.create_service(SetServo,     'set_servo',      self._handle_set_servo,
                            callback_group=self._cb_group)
        self.create_service(EStop,        'estop',          self._handle_estop,
                            callback_group=self._cb_group)
        self.create_service(MoveLeadScrew, 'move_lead_screw', self._handle_move_lead_screw,
                            callback_group=self._cb_group)
        self.create_service(SetDCMotor,    'set_dc_motor',    self._handle_set_dc_motor,
                            callback_group=self._cb_group)

        # Action servers
        self._home_action = ActionServer(
            self, Home, 'home',
            execute_callback=self._execute_home,
            goal_callback=lambda _: GoalResponse.ACCEPT,
            cancel_callback=lambda _: CancelResponse.ACCEPT,
            callback_group=self._cb_group,
        )
        self._transfer_action = ActionServer(
            self, Transfer, 'transfer',
            execute_callback=self._execute_transfer,
            goal_callback=lambda _: GoalResponse.ACCEPT,
            cancel_callback=lambda _: CancelResponse.ACCEPT,
            callback_group=self._cb_group,
        )
        self._calibrate_action = ActionServer(
            self, Calibrate, 'calibrate',
            execute_callback=self._execute_calibrate,
            goal_callback=lambda _: GoalResponse.ACCEPT,
            cancel_callback=lambda _: CancelResponse.ACCEPT,
            callback_group=self._cb_group,
        )

        # State broadcast timer
        self._state_timer = self.create_timer(1.0 / hz, self._publish_state,
                                              callback_group=self._cb_group)

        # Background reader thread
        self._reader_thread = threading.Thread(target=self._reader_loop, daemon=True)

        # Connect and start
        self._connect()
        self._reader_thread.start()

        self.get_logger().info(f'teensy_bridge started on {port} @ {baud} baud')

    def _send(self, obj: dict, quiet: bool = False) -> bool:
        """Send JSON to Teensy and log it. Pass quiet=True to suppress logging."""
        return self._serial.send_json(obj, logger=self.get_logger(), quiet=quiet)

    # -----------------------------------------------------------------------
    # Connection management
    # -----------------------------------------------------------------------

    def _connect(self):
        ok = self._serial.connect()
        if ok:
            self.get_logger().info('Connected to Teensy.')
        else:
            if not _SERIAL_AVAILABLE:
                self.get_logger().warn(
                    'pyserial not installed — running in dry-run mode. '
                    'Install with: pip install pyserial')
            else:
                self.get_logger().warn(
                    f'Could not open serial port. '
                    f'Check connection and --ros-args -p serial_port:=<port>')

    # -----------------------------------------------------------------------
    # Background reader loop — runs in its own thread
    # -----------------------------------------------------------------------

    def _reader_loop(self):
        """Continuously read lines from Teensy and dispatch them."""
        while rclpy.ok():
            if not self._serial.connected:
                time.sleep(1.0)
                self._connect()
                continue

            line = self._serial.readline()
            if not line:
                continue

            if line.startswith('PX:'):
                self._handle_pixel_line(line[3:])
            elif line.startswith('{'):
                # Suppress only the 10Hz machine-state poll responses (contain
                # "x", "y", "homed" fields). Simple {"status":"ok"} and error
                # responses are always logged so commands are visible.
                is_status_response = ('"x"' in line and '"y"' in line and '"homed"' in line)
                if not is_status_response:
                    self.get_logger().info(f'RX ← {line}')
                self._handle_json_line(line)
            else:
                # Non-JSON lines (debug prints, STS errors, etc.)
                self.get_logger().info(f'RX ← {line}')

    def _handle_json_line(self, line: str):
        try:
            data = json.loads(line)
        except json.JSONDecodeError:
            return
        with self._state_lock:
            self._latest_state = data

    def _handle_pixel_line(self, payload: str):
        """Parse 'y_mm,p0,p1,...,p127' and publish a PixelFrame."""
        parts = payload.split(',')
        if len(parts) != 129:
            return
        try:
            y_mm = float(parts[0])
            pixels = [int(p) for p in parts[1:]]
        except ValueError:
            return

        msg = PixelFrame()
        msg.header = _make_header(self)
        msg.gantry_y_mm = y_mm
        msg.pixels = pixels
        self._pub_pixels.publish(msg)

    # -----------------------------------------------------------------------
    # State publisher (timer)
    # -----------------------------------------------------------------------

    def _publish_state(self):
        # Request a fresh status snapshot from the Teensy.
        # The Teensy responds with a full JSON state line which _reader_loop
        # picks up and stores in _latest_state before the next timer fires.
        self._send({'cmd': 'status'}, quiet=True)

        with self._state_lock:
            data = dict(self._latest_state)

        msg = MachineState()
        msg.header = _make_header(self)
        msg.teensy_connected = self._serial.connected

        status_str = data.get('status', 'IDLE')
        msg.status = STATUS_MAP.get(status_str, MachineState.STATUS_IDLE)

        msg.gantry_x_mm    = float(data.get('x',  0.0))
        msg.gantry_y_mm    = float(data.get('y',  0.0))
        msg.gantry_vx_mm_s = float(data.get('vx', 0.0))
        msg.gantry_vy_mm_s = float(data.get('vy', 0.0))
        msg.gantry_homed   = bool(data.get('homed',  False))
        msg.gantry_moving  = bool(data.get('moving', False))

        screws = data.get('screws', [0.0, 0.0, 0.0, 0.0])
        msg.screw_pos_mm = [float(s) for s in screws[:4]]

        sw = data.get('sw', [False, False, False])
        msg.switch_x = bool(sw[0]) if len(sw) > 0 else False
        msg.switch_y = bool(sw[1]) if len(sw) > 1 else False
        msg.switch_z = bool(sw[2]) if len(sw) > 2 else False

        self._pub_state.publish(msg)

    # -----------------------------------------------------------------------
    # Service handlers
    # -----------------------------------------------------------------------

    def _handle_move_gantry(self, request: MoveGantry.Request,
                             response: MoveGantry.Response) -> MoveGantry.Response:
        ok = self._send({
            'cmd': 'move',
            'x': float(request.x_mm),
            'y': float(request.y_mm),
        })
        response.success = ok
        response.message = 'Command sent' if ok else 'Serial not connected'
        return response

    def _handle_send_command(self, request: SendCommand.Request,
                              response: SendCommand.Response) -> SendCommand.Response:
        payload: dict = {'cmd': request.cmd}
        if request.x != 0.0:
            payload['x'] = float(request.x)
        if request.y != 0.0:
            payload['y'] = float(request.y)
        if request.count != 0:
            payload['count'] = int(request.count)
        ok = self._send(payload)
        response.success = ok
        response.response = 'sent' if ok else 'serial error'
        return response

    def _handle_set_servo(self, request: SetServo.Request,
                           response: SetServo.Response) -> SetServo.Response:
        # Encode servo commands as a JSON extension.
        # The Teensy firmware needs to handle "servo" cmd — add if not present.
        ok = self._send({
            'cmd': 'servo',
            'id': int(request.servo_id),
            'angle': float(request.angle_deg),
            'speed': int(request.speed),
        })
        response.success = ok
        response.message = 'sent' if ok else 'serial error'
        return response

    def _handle_move_lead_screw(self, request: MoveLeadScrew.Request,
                                response: MoveLeadScrew.Response) -> MoveLeadScrew.Response:
        ok = self._send({
            'cmd':     'leadscrew',
            'id':      int(request.screw_id),
            'dist_mm': float(request.dist_mm),
            'up':      bool(request.direction_up),
            'speed':   float(request.speed_mm_s) if request.speed_mm_s > 0 else 5.0,
        })
        response.success = ok
        response.message = 'sent' if ok else 'serial error'
        return response

    def _handle_set_dc_motor(self, request: SetDCMotor.Request,
                              response: SetDCMotor.Response) -> SetDCMotor.Response:
        ok = self._send({
            'cmd':   'dcmotor',
            'id':    int(request.motor_id),
            'speed': float(request.speed_pct),
            'mode':  str(request.mode),
        })
        response.success = ok
        response.message = 'sent' if ok else 'serial error'
        return response

    def _handle_estop(self, request: EStop.Request,
                      response: EStop.Response) -> EStop.Response:
        cmd = 'estop' if request.trigger else 'stop'
        ok = self._send({'cmd': cmd})
        response.success = ok
        response.message = f'{cmd} sent' if ok else 'serial error'
        return response

    # -----------------------------------------------------------------------
    # Action: Home
    # -----------------------------------------------------------------------

    async def _execute_home(self, goal_handle):
        self.get_logger().info('Home action: started')
        feedback = Home.Feedback()
        result   = Home.Result()

        # Send home command to Teensy
        ok = self._send({'cmd': 'home'})
        if not ok:
            result.success = False
            result.message = 'Serial not connected'
            goal_handle.abort()
            return result

        # Wait for HOMING → IDLE transition (poll MachineState)
        steps = [('Z', 0.2), ('Y', 0.5), ('X', 0.8), ('complete', 1.0)]
        step_idx = 0

        timeout = 60.0  # seconds
        t0 = time.time()

        while time.time() - t0 < timeout:
            if goal_handle.is_cancel_requested:
                self._send({'cmd': 'stop'})
                goal_handle.canceled()
                result.success = False
                result.message = 'Cancelled'
                return result

            with self._state_lock:
                status = self._latest_state.get('status', 'IDLE')
                homed  = self._latest_state.get('homed', False)
                x_mm   = float(self._latest_state.get('x', 0.0))
                y_mm   = float(self._latest_state.get('y', 0.0))

            # Advance feedback steps roughly timed
            elapsed_frac = (time.time() - t0) / timeout
            while step_idx < len(steps) - 1 and elapsed_frac >= steps[step_idx][1]:
                step_idx += 1

            feedback.current_axis = steps[step_idx][0]
            feedback.progress     = steps[step_idx][1]
            goal_handle.publish_feedback(feedback)

            if status == 'IDLE' and homed:
                result.success    = True
                result.message    = 'Homing complete'
                result.home_x_mm  = x_mm
                result.home_y_mm  = y_mm
                goal_handle.succeed()
                return result

            if status == 'FAULT':
                result.success = False
                result.message = 'Teensy reported FAULT during homing'
                goal_handle.abort()
                return result

            time.sleep(0.25)

        result.success = False
        result.message = 'Homing timed out'
        goal_handle.abort()
        return result

    # -----------------------------------------------------------------------
    # Action: Transfer
    # -----------------------------------------------------------------------

    async def _execute_transfer(self, goal_handle):
        self.get_logger().info('Transfer action: started')
        feedback = Transfer.Feedback()
        result   = Transfer.Result()

        g = goal_handle.request

        def fb(step: int, name: str, prog: float, detail: str = ''):
            feedback.step         = step
            feedback.step_name    = name
            feedback.progress     = prog
            feedback.status_detail = detail
            goal_handle.publish_feedback(feedback)
            self.get_logger().info(f'  Transfer step {step}: {name}')

        def cancelled_or_estopped() -> bool:
            if goal_handle.is_cancel_requested:
                self._send({'cmd': 'estop'})
                return True
            with self._state_lock:
                st = self._latest_state.get('status', '')
            return st in ('FAULT', 'E_STOP')

        # Step 1: Verify homed
        fb(1, 'Verifying homed state', 0.05)
        with self._state_lock:
            homed = self._latest_state.get('homed', False)
        if not homed:
            result.success = False
            result.message = 'Robot is not homed. Run Home first.'
            goal_handle.abort()
            return result

        # Step 2: Move to source dish
        fb(2, 'Moving to source dish', 0.15)
        self._send({'cmd': 'move', 'x': g.src_x_mm, 'y': g.src_y_mm})
        if not self._wait_for_idle(timeout=15.0):
            result.success = False
            result.message = 'Timeout moving to source dish'
            goal_handle.abort()
            return result
        if cancelled_or_estopped():
            goal_handle.canceled()
            result.success = False
            result.message = 'Cancelled'
            return result

        # Step 3: Scan for calluses (if requested)
        scan_result = CallusMap()
        scan_result.header = _make_header(self)
        if g.auto_detect:
            fb(3, 'Scanning source dish for calluses', 0.25,
               'Line laser + TSL1401 scan in progress')
            # The Teensy handles the scan internally as part of the transfer cmd.
            # We request it via the transfer command with scan enabled.
        else:
            fb(3, 'Skipping scan (manual callus position)', 0.25)

        # Step 4–10: Send full transfer command to Teensy
        fb(4, 'Executing transfer sequence on Teensy', 0.35)
        ok = self._send({
            'cmd':   'transfer',
            'x':     g.dst_x_mm,
            'y':     g.dst_y_mm,
            'count': int(g.count),
        })
        if not ok:
            result.success = False
            result.message = 'Serial error sending transfer command'
            goal_handle.abort()
            return result

        # Poll status while Teensy runs the transfer
        step_names = {
            5: 'Lowering Z to pick height',
            6: 'Actuating pick mechanism',
            7: 'Raising Z, moving to destination',
            8: 'Lowering Z to place height',
            9: 'Actuating place mechanism',
            10: 'Raising Z to travel height',
        }
        t0 = time.time()
        transfer_timeout = 120.0
        current_step = 5

        while time.time() - t0 < transfer_timeout:
            if cancelled_or_estopped():
                goal_handle.canceled()
                result.success = False
                result.message = 'Cancelled or E-stop during transfer'
                return result

            with self._state_lock:
                status = self._latest_state.get('status', 'IDLE')

            prog = 0.35 + 0.60 * (current_step - 4) / 7.0
            name = step_names.get(current_step, 'Running...')
            fb(current_step, name, min(prog, 0.95))

            if status == 'IDLE':
                break  # Transfer complete

            if status == 'FAULT':
                result.success = False
                result.message = 'Teensy reported FAULT during transfer'
                goal_handle.abort()
                return result

            # Advance step counter visually every few seconds
            time.sleep(2.0)
            if current_step < 10:
                current_step += 1

        fb(10, 'Transfer complete', 1.0)
        result.success     = True
        result.message     = 'Transfer complete'
        result.transferred = g.count
        result.scan_result = scan_result
        goal_handle.succeed()
        return result

    # -----------------------------------------------------------------------
    # Action: Calibrate
    # -----------------------------------------------------------------------

    async def _execute_calibrate(self, goal_handle):
        self.get_logger().info('Calibrate action: started')
        feedback = Calibrate.Feedback()
        result   = Calibrate.Result()

        ok = self._send({'cmd': 'calibrate'})
        if not ok:
            result.success = False
            result.message = 'Serial not connected'
            goal_handle.abort()
            return result

        phases = [('laser', 0.3), ('xy', 0.7), ('z', 0.9), ('complete', 1.0)]
        t0 = time.time()
        timeout = 60.0
        idx = 0

        while time.time() - t0 < timeout:
            if goal_handle.is_cancel_requested:
                self._send({'cmd': 'stop'})
                goal_handle.canceled()
                result.success = False
                result.message = 'Cancelled'
                return result

            with self._state_lock:
                status = self._latest_state.get('status', 'IDLE')

            elapsed_frac = (time.time() - t0) / timeout
            while idx < len(phases) - 1 and elapsed_frac >= phases[idx][1] * 0.9:
                idx += 1

            feedback.phase    = phases[idx][0]
            feedback.progress = phases[idx][1]
            goal_handle.publish_feedback(feedback)

            if status == 'IDLE':
                result.success = True
                result.message = 'Calibration complete'
                goal_handle.succeed()
                return result

            if status == 'FAULT':
                result.success = False
                result.message = 'FAULT during calibration'
                goal_handle.abort()
                return result

            time.sleep(0.5)

        result.success = False
        result.message = 'Calibration timed out'
        goal_handle.abort()
        return result

    # -----------------------------------------------------------------------
    # Helpers
    # -----------------------------------------------------------------------

    def _wait_for_idle(self, timeout: float = 15.0) -> bool:
        """Block until Teensy reports IDLE or timeout."""
        t0 = time.time()
        while time.time() - t0 < timeout:
            with self._state_lock:
                status = self._latest_state.get('status', 'IDLE')
            if status == 'IDLE':
                return True
            if status in ('FAULT', 'E_STOP'):
                return False
            time.sleep(0.1)
        return False

    def destroy_node(self):
        self._serial.close()
        super().destroy_node()


# ---------------------------------------------------------------------------
# Entry point
# ---------------------------------------------------------------------------

def main(args=None):
    rclpy.init(args=args)
    executor = rclpy.executors.MultiThreadedExecutor()
    node = BridgeNode()
    executor.add_node(node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
