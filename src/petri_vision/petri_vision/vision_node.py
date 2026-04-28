"""
petri_vision/vision_node.py
============================
Callus detection node.

Subscribes to:
    /pixel_frames   (petri_interfaces/PixelFrame)
        Raw TSL1401 128-pixel rows published by teensy_bridge as the
        gantry sweeps in Y.

Publishes:
    /callus_map     (petri_interfaces/CallusMap)
        Published after each scan pass is complete (triggered by a
        significant gap in gantry Y movement, or by an explicit service call).

Parameters:
    scan_gap_s  (float, default 2.0)
        Time with no new pixel frames before a scan is considered complete
        and the CallusMap is published.
    detect_callus  (bool, default True)
    detect_dish    (bool, default True)
"""

import rclpy
from rclpy.node import Node

from petri_interfaces.msg import PixelFrame, CallusMap, CallusPosition
from petri_vision.callus_detect import CallusDetector
from std_msgs.msg import Header


class VisionNode(Node):

    def __init__(self):
        super().__init__('petri_vision')

        self.declare_parameter('scan_gap_s',     2.0)
        self.declare_parameter('detect_callus',  True)
        self.declare_parameter('detect_dish',    True)

        self._gap_s          = self.get_parameter('scan_gap_s').get_parameter_value().double_value
        self._detect_callus  = self.get_parameter('detect_callus').get_parameter_value().bool_value
        self._detect_dish    = self.get_parameter('detect_dish').get_parameter_value().bool_value

        self._detector = CallusDetector()
        self._last_frame_time = None
        self._scan_active = False

        self._sub = self.create_subscription(
            PixelFrame, 'pixel_frames', self._on_pixel_frame, 10)

        self._pub = self.create_publisher(CallusMap, 'callus_map', 10)

        # Timer to detect scan completion (gap between frames)
        self._gap_timer = self.create_timer(0.5, self._check_scan_gap)

        self.get_logger().info('petri_vision started — listening on /pixel_frames')

    def _on_pixel_frame(self, msg: PixelFrame):
        now = self.get_clock().now()

        if not self._scan_active:
            self.get_logger().info('New scan pass started.')
            self._detector.reset()
            self._scan_active = True

        self._last_frame_time = now
        self._detector.update(
            list(msg.pixels),
            msg.gantry_y_mm,
            detect_callus=self._detect_callus,
            detect_dish=self._detect_dish,
        )

    def _check_scan_gap(self):
        """Publish CallusMap when no new frames arrive for scan_gap_s seconds."""
        if not self._scan_active or self._last_frame_time is None:
            return

        elapsed = (self.get_clock().now() - self._last_frame_time).nanoseconds / 1e9
        if elapsed >= self._gap_s:
            self._publish_result()
            self._scan_active = False

    def _publish_result(self):
        dish      = self._detector.dish_info
        calluses  = self._detector.calluses

        msg = CallusMap()
        msg.header = Header()
        msg.header.stamp    = self.get_clock().now().to_msg()
        msg.header.frame_id = 'base_link'

        msg.calluses = []
        for c in calluses:
            cp = CallusPosition()
            cp.x_mm = c.x_mm
            cp.y_mm = c.y_mm
            msg.calluses.append(cp)

        msg.dish_center_x_mm = dish.center_x_mm
        msg.dish_center_y_mm = dish.center_y_mm
        msg.dish_radius_mm   = dish.radius_mm
        msg.dish_valid       = dish.valid

        self._pub.publish(msg)

        self.get_logger().info(
            f'Scan complete: {len(calluses)} callus(es) detected. '
            f'Dish: {"valid" if dish.valid else "not detected"}')


def main(args=None):
    rclpy.init(args=args)
    node = VisionNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
