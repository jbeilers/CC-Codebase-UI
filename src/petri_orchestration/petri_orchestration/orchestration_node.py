"""
petri_orchestration/orchestration_node.py
==========================================
High-level orchestration node.

Coordinates teensy_bridge and petri_vision to run the full transfer workflow.
This is the node a UI or script would talk to — it hides the multi-node
complexity behind a single Transfer action.

Action servers offered:
    /orchestrate/transfer   (petri_interfaces/action/Transfer)
        Full automated workflow:
          1. Verify homed
          2. Move gantry to source position
          3. Trigger scan → wait for CallusMap from petri_vision
          4. Pick best callus
          5. Call teensy_bridge Transfer action
          6. Report result

Subscribes to:
    /machine_state   (petri_interfaces/MachineState)
    /callus_map      (petri_interfaces/CallusMap)

Calls:
    /home            (petri_interfaces/action/Home)          — via teensy_bridge
    /transfer        (petri_interfaces/action/Transfer)      — via teensy_bridge
    /move_gantry     (petri_interfaces/srv/MoveGantry)       — via teensy_bridge
    /estop           (petri_interfaces/srv/EStop)            — via teensy_bridge
"""

import asyncio
import time

import rclpy
from rclpy.node import Node
from rclpy.action import ActionServer, ActionClient, CancelResponse, GoalResponse
from rclpy.callback_groups import ReentrantCallbackGroup

from petri_interfaces.msg import MachineState, CallusMap
from petri_interfaces.srv import MoveGantry, EStop
from petri_interfaces.action import Home, Transfer, Calibrate


class OrchestrationNode(Node):

    def __init__(self):
        super().__init__('petri_orchestration')

        self._cb = ReentrantCallbackGroup()

        # State cache
        self._machine_state: MachineState | None = None
        self._latest_callus_map: CallusMap | None = None
        self._callus_map_received = False

        # Subscribers
        self.create_subscription(MachineState, 'machine_state',
                                 self._on_machine_state, 10,
                                 callback_group=self._cb)
        self.create_subscription(CallusMap, 'callus_map',
                                 self._on_callus_map, 10,
                                 callback_group=self._cb)

        # Service clients (to teensy_bridge)
        self._move_cli  = self.create_client(MoveGantry, 'move_gantry',
                                             callback_group=self._cb)
        self._estop_cli = self.create_client(EStop, 'estop',
                                             callback_group=self._cb)

        # Action clients (to teensy_bridge)
        self._home_client     = ActionClient(self, Home,     'home',
                                             callback_group=self._cb)
        self._transfer_client = ActionClient(self, Transfer, 'transfer',
                                             callback_group=self._cb)

        # Action server (exposed to the outside world)
        self._transfer_action = ActionServer(
            self, Transfer, 'orchestrate/transfer',
            execute_callback=self._execute_transfer,
            goal_callback=lambda _: GoalResponse.ACCEPT,
            cancel_callback=lambda _: CancelResponse.ACCEPT,
            callback_group=self._cb,
        )

        self.get_logger().info('petri_orchestration started.')

    # -----------------------------------------------------------------------
    # Subscriber callbacks
    # -----------------------------------------------------------------------

    def _on_machine_state(self, msg: MachineState):
        self._machine_state = msg

    def _on_callus_map(self, msg: CallusMap):
        self._latest_callus_map = msg
        self._callus_map_received = True
        self.get_logger().info(
            f'CallusMap received: {len(msg.calluses)} callus(es)')

    # -----------------------------------------------------------------------
    # Action: orchestrate/transfer
    # -----------------------------------------------------------------------

    async def _execute_transfer(self, goal_handle):
        self.get_logger().info('Orchestrate/transfer: started')
        g = goal_handle.request
        feedback = Transfer.Feedback()
        result   = Transfer.Result()

        def fb(step, name, prog, detail=''):
            feedback.step          = step
            feedback.step_name     = name
            feedback.progress      = prog
            feedback.status_detail = detail
            goal_handle.publish_feedback(feedback)
            self.get_logger().info(f'  Step {step}: {name}')

        def is_cancelled():
            return goal_handle.is_cancel_requested

        # ---- Step 1: Check homed ----
        fb(1, 'Checking machine state', 0.05)
        if self._machine_state is None:
            result.success = False
            result.message = 'No machine state received yet — is teensy_bridge running?'
            goal_handle.abort()
            return result

        if not self._machine_state.gantry_homed:
            fb(1, 'Homing robot', 0.08, 'Sending home command')
            home_ok = await self._run_home()
            if not home_ok:
                result.success = False
                result.message = 'Homing failed'
                goal_handle.abort()
                return result

        if is_cancelled():
            await self._send_estop(True)
            goal_handle.canceled()
            result.success = False
            result.message = 'Cancelled'
            return result

        # ---- Step 2: Move to source position ----
        fb(2, 'Moving to source dish', 0.15)
        move_ok = await self._move_gantry(g.src_x_mm, g.src_y_mm)
        if not move_ok:
            result.success = False
            result.message = 'Failed to move to source dish'
            goal_handle.abort()
            return result

        if is_cancelled():
            await self._send_estop(True)
            goal_handle.canceled()
            result.success = False
            result.message = 'Cancelled'
            return result

        # ---- Step 3: Scan for calluses ----
        scan_map: CallusMap | None = None
        callus_x = g.callus_x_mm
        callus_y = g.callus_y_mm

        if g.auto_detect:
            fb(3, 'Waiting for scan result', 0.25,
               'petri_vision should publish CallusMap after dish scan')

            self._callus_map_received = False
            # The teensy_bridge will send pixel frames during move.
            # Wait up to 15 s for petri_vision to publish a CallusMap.
            scan_timeout = 15.0
            t0 = time.time()
            while not self._callus_map_received and time.time() - t0 < scan_timeout:
                if is_cancelled():
                    await self._send_estop(True)
                    goal_handle.canceled()
                    result.success = False
                    result.message = 'Cancelled during scan'
                    return result
                await asyncio.sleep(0.2)

            if self._callus_map_received and self._latest_callus_map:
                scan_map = self._latest_callus_map
                if scan_map.calluses:
                    # Pick closest callus to scan centre
                    best = scan_map.calluses[0]
                    callus_x = best.x_mm
                    callus_y = best.y_mm
                    fb(3, 'Scan complete', 0.30,
                       f'{len(scan_map.calluses)} callus(es) found — '
                       f'targeting ({callus_x:.1f}, {callus_y:.1f}) mm')
                else:
                    result.success = False
                    result.message = 'Scan complete but no calluses detected'
                    goal_handle.abort()
                    return result
            else:
                result.success = False
                result.message = 'Callus scan timed out — no CallusMap received'
                goal_handle.abort()
                return result
        else:
            fb(3, 'Using manual callus position', 0.30,
               f'({callus_x:.1f}, {callus_y:.1f}) mm')

        # ---- Steps 4–10: Delegate to teensy_bridge Transfer action ----
        fb(4, 'Sending transfer goal to teensy_bridge', 0.35)

        bridge_goal = Transfer.Goal()
        bridge_goal.src_x_mm    = g.src_x_mm
        bridge_goal.src_y_mm    = g.src_y_mm
        bridge_goal.dst_x_mm    = g.dst_x_mm
        bridge_goal.dst_y_mm    = g.dst_y_mm
        bridge_goal.count       = g.count
        bridge_goal.auto_detect = False   # We already did the scan
        bridge_goal.callus_x_mm = callus_x
        bridge_goal.callus_y_mm = callus_y

        if not self._transfer_client.wait_for_server(timeout_sec=5.0):
            result.success = False
            result.message = 'teensy_bridge Transfer action not available'
            goal_handle.abort()
            return result

        bridge_future = self._transfer_client.send_goal_async(
            bridge_goal,
            feedback_callback=lambda fb_msg: self._relay_transfer_feedback(
                fb_msg, goal_handle, feedback))

        bridge_goal_handle = await bridge_future
        if not bridge_goal_handle.accepted:
            result.success = False
            result.message = 'teensy_bridge rejected transfer goal'
            goal_handle.abort()
            return result

        # Wait for result, forwarding cancel
        bridge_result_future = bridge_goal_handle.get_result_async()
        while not bridge_result_future.done():
            if is_cancelled():
                await bridge_goal_handle.cancel_goal_async()
                await self._send_estop(True)
                goal_handle.canceled()
                result.success = False
                result.message = 'Cancelled during transfer'
                return result
            await asyncio.sleep(0.2)

        bridge_result = bridge_result_future.result().result
        result.success     = bridge_result.success
        result.message     = bridge_result.message
        result.transferred = bridge_result.transferred
        if scan_map:
            result.scan_result = scan_map

        if result.success:
            fb(10, 'Transfer complete', 1.0)
            goal_handle.succeed()
        else:
            goal_handle.abort()

        return result

    # -----------------------------------------------------------------------
    # Helpers
    # -----------------------------------------------------------------------

    async def _run_home(self) -> bool:
        if not self._home_client.wait_for_server(timeout_sec=5.0):
            self.get_logger().error('Home action server not available')
            return False
        goal = Home.Goal()
        goal.full_home = True
        future = self._home_client.send_goal_async(goal)
        goal_handle = await future
        if not goal_handle.accepted:
            return False
        result_future = goal_handle.get_result_async()
        result = await result_future
        return result.result.success

    async def _move_gantry(self, x_mm: float, y_mm: float) -> bool:
        if not self._move_cli.wait_for_service(timeout_sec=5.0):
            self.get_logger().error('move_gantry service not available')
            return False
        req = MoveGantry.Request()
        req.x_mm = x_mm
        req.y_mm = y_mm
        future = self._move_cli.call_async(req)
        response = await future
        return response.success

    async def _send_estop(self, trigger: bool):
        if not self._estop_cli.wait_for_service(timeout_sec=2.0):
            return
        req = EStop.Request()
        req.trigger = trigger
        await self._estop_cli.call_async(req)

    def _relay_transfer_feedback(self, feedback_msg, goal_handle, feedback):
        fb = feedback_msg.feedback
        feedback.step          = fb.step
        feedback.step_name     = fb.step_name
        feedback.progress      = fb.progress
        feedback.status_detail = fb.status_detail
        goal_handle.publish_feedback(feedback)


def main(args=None):
    rclpy.init(args=args)
    executor = rclpy.executors.MultiThreadedExecutor()
    node = OrchestrationNode()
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
