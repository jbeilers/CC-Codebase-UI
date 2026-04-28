"""
petri_vision/scan_simulator.py
================================
Simulates the Teensy TSL1401 line-sensor scan without any hardware.

Generates synthetic 128-pixel frames with configurable callus and dish
shadows, then publishes them to /pixel_frames at a set frame rate while
stepping the virtual gantry in Y — exactly what the Teensy bridge would
produce during a real scan.

After the sweep completes, petri_vision's vision_node will receive the
frames and publish a CallusMap to /callus_map. Compare the result to
what you configured here to validate the detection pipeline.

Parameters (all settable via --ros-args -p name:=value):
    y_start_mm      (float,  default  0.0)   Sweep start Y
    y_end_mm        (float,  default 50.0)   Sweep end Y
    y_step_mm       (float,  default  0.5)   Gantry advance per frame
    frame_rate_hz   (float,  default 20.0)   Frames published per second
    background_adc  (int,    default 900)    ADC value for lit (unobstructed) pixels
    shadow_adc      (int,    default  80)    ADC value for shadowed pixels
    noise_amplitude (int,    default  15)    ±random noise added to every pixel

    # Dish geometry
    dish_center_x_px (int,   default  64)   Dish shadow centre (pixels, 0–127)
    dish_width_px    (int,   default  80)   Dish shadow width in pixels
    dish_y_start_mm  (float, default  5.0)  Y position where dish shadow begins
    dish_y_end_mm    (float, default 45.0)  Y position where dish shadow ends

    # Calluses  (up to 4, numbered 0–3)
    # Each callus appears only while the gantry Y is inside its y_range.
    callus0_x_px     (int,   default  54)   Callus shadow centre (pixels)
    callus0_width_px (int,   default   8)   Callus shadow width (pixels)
    callus0_y_mm     (float, default 15.0)  Gantry Y where the callus is centred
    callus0_y_span_mm(float, default  4.0)  Y range over which it is visible

    callus1_x_px     (int,   default  72)
    callus1_width_px (int,   default   6)
    callus1_y_mm     (float, default 30.0)
    callus1_y_span_mm(float, default  3.0)

    callus2_x_px     (int,   default  -1)   -1 = disabled
    callus2_width_px (int,   default   7)
    callus2_y_mm     (float, default 20.0)
    callus2_y_span_mm(float, default  3.0)

    callus3_x_px     (int,   default  -1)
    callus3_width_px (int,   default   5)
    callus3_y_mm     (float, default 38.0)
    callus3_y_span_mm(float, default  3.0)

Usage:
    # Terminal 1 — vision node
    ros2 run petri_vision vision_node

    # Terminal 2 — simulator
    ros2 run petri_vision scan_simulator

    # Terminal 3 — watch the result
    ros2 topic echo /callus_map
"""

import random
import math

import rclpy
from rclpy.node import Node

from petri_interfaces.msg import PixelFrame
from std_msgs.msg import Header


class ScanSimulator(Node):

    def __init__(self):
        super().__init__('scan_simulator')

        # ---- Declare parameters ----
        self.declare_parameter('y_start_mm',       0.0)
        self.declare_parameter('y_end_mm',        50.0)
        self.declare_parameter('y_step_mm',        0.5)
        self.declare_parameter('frame_rate_hz',   20.0)
        self.declare_parameter('background_adc',   900)
        self.declare_parameter('shadow_adc',        80)
        self.declare_parameter('noise_amplitude',   15)

        # Dish
        self.declare_parameter('dish_center_x_px',  64)
        self.declare_parameter('dish_width_px',     80)
        self.declare_parameter('dish_y_start_mm',    5.0)
        self.declare_parameter('dish_y_end_mm',     45.0)

        # Calluses (up to 4)
        for i, (xpx, wpx, ymm, yspan) in enumerate([
            (54,  8, 15.0, 4.0),
            (72,  6, 30.0, 3.0),
            (-1,  7, 20.0, 3.0),
            (-1,  5, 38.0, 3.0),
        ]):
            self.declare_parameter(f'callus{i}_x_px',      xpx)
            self.declare_parameter(f'callus{i}_width_px',  wpx)
            self.declare_parameter(f'callus{i}_y_mm',      ymm)
            self.declare_parameter(f'callus{i}_y_span_mm', yspan)

        # ---- Load parameters ----
        def fp(name): return self.get_parameter(name).get_parameter_value().double_value
        def ip(name): return self.get_parameter(name).get_parameter_value().integer_value

        self._y_start   = fp('y_start_mm')
        self._y_end     = fp('y_end_mm')
        self._y_step    = fp('y_step_mm')
        self._rate_hz   = fp('frame_rate_hz')
        self._bg        = ip('background_adc')
        self._shadow    = ip('shadow_adc')
        self._noise     = ip('noise_amplitude')

        self._dish_cx   = ip('dish_center_x_px')
        self._dish_w    = ip('dish_width_px')
        self._dish_y0   = fp('dish_y_start_mm')
        self._dish_y1   = fp('dish_y_end_mm')

        self._calluses = []
        for i in range(4):
            x_px  = ip(f'callus{i}_x_px')
            w_px  = ip(f'callus{i}_width_px')
            y_mm  = fp(f'callus{i}_y_mm')
            yspan = fp(f'callus{i}_y_span_mm')
            if x_px >= 0:
                self._calluses.append({
                    'x_px': x_px, 'w_px': w_px,
                    'y_mm': y_mm, 'y_span': yspan,
                })

        # ---- Publisher ----
        self._pub = self.create_publisher(PixelFrame, 'pixel_frames', 20)

        # ---- State ----
        self._current_y = self._y_start
        self._done      = False

        # ---- Print plan ----
        self._print_plan()

        # ---- Timer ----
        self._timer = self.create_timer(1.0 / self._rate_hz, self._tick)

    # ------------------------------------------------------------------
    # Timer callback — publish one frame per tick
    # ------------------------------------------------------------------

    def _tick(self):
        if self._done:
            return

        pixels = self._generate_frame(self._current_y)

        msg = PixelFrame()
        msg.header            = Header()
        msg.header.stamp      = self.get_clock().now().to_msg()
        msg.header.frame_id   = 'base_link'
        msg.gantry_y_mm       = float(self._current_y)
        msg.pixels            = pixels

        self._pub.publish(msg)
        self.get_logger().info(
            f'  y={self._current_y:6.2f} mm  '
            f'shadows={self._count_shadows(self._current_y)}',
            throttle_duration_sec=0.5,
        )

        self._current_y += self._y_step

        if self._current_y > self._y_end:
            self._done = True
            self.get_logger().info(
                f'Sweep complete ({self._y_start:.1f}→{self._y_end:.1f} mm). '
                f'vision_node should publish /callus_map within ~2 s.')
            self._timer.cancel()

    # ------------------------------------------------------------------
    # Frame generator
    # ------------------------------------------------------------------

    def _generate_frame(self, y_mm: float) -> list[int]:
        """Build a 128-element pixel array for the given gantry Y."""
        pixels = [self._bg] * 128

        # ---- Dish shadow ----
        if self._dish_y0 <= y_mm <= self._dish_y1:
            half = self._dish_w // 2
            lo = max(0, self._dish_cx - half)
            hi = min(127, self._dish_cx + half)
            for px in range(lo, hi + 1):
                pixels[px] = self._shadow

        # ---- Callus shadows (override dish pixels in same region) ----
        for c in self._calluses:
            if abs(y_mm - c['y_mm']) <= c['y_span'] / 2.0:
                half = c['w_px'] // 2
                lo = max(0, c['x_px'] - half)
                hi = min(127, c['x_px'] + half)
                for px in range(lo, hi + 1):
                    pixels[px] = self._shadow

        # ---- Noise ----
        if self._noise > 0:
            pixels = [
                max(0, min(1023, v + random.randint(-self._noise, self._noise)))
                for v in pixels
            ]

        # ---- Scale to 10-bit (the Teensy ADC is 10-bit, shifted << 2 in callus_detect) ----
        # Our values are already in 0–1023 range; shift left 2 to match how
        # callus_detect.h reads them (it does >> 2 to convert back to 8-bit).
        pixels = [min(1023 << 2, v << 2) for v in pixels]

        return pixels

    def _count_shadows(self, y_mm: float) -> str:
        parts = []
        if self._dish_y0 <= y_mm <= self._dish_y1:
            parts.append('dish')
        for i, c in enumerate(self._calluses):
            if abs(y_mm - c['y_mm']) <= c['y_span'] / 2.0:
                parts.append(f'callus{i}')
        return ', '.join(parts) if parts else 'none'

    # ------------------------------------------------------------------
    # Startup summary
    # ------------------------------------------------------------------

    def _print_plan(self):
        self.get_logger().info('=== Scan Simulator ===')
        self.get_logger().info(
            f'  Sweep: Y={self._y_start:.1f}→{self._y_end:.1f} mm, '
            f'step={self._y_step:.2f} mm, rate={self._rate_hz:.0f} Hz')
        self.get_logger().info(
            f'  Pixel levels: background={self._bg}, shadow={self._shadow}, '
            f'noise=±{self._noise}')
        self.get_logger().info(
            f'  Dish: centre_px={self._dish_cx}, width={self._dish_w} px, '
            f'Y={self._dish_y0:.1f}→{self._dish_y1:.1f} mm')
        for i, c in enumerate(self._calluses):
            self.get_logger().info(
                f'  Callus {i}: x_px={c["x_px"]}, width={c["w_px"]} px, '
                f'y={c["y_mm"]:.1f}±{c["y_span"]/2:.1f} mm')
        if not self._calluses:
            self.get_logger().info('  No calluses configured (all x_px=-1)')
        total_frames = int((self._y_end - self._y_start) / self._y_step) + 1
        duration_s   = total_frames / self._rate_hz
        self.get_logger().info(
            f'  Total frames: {total_frames}, duration: {duration_s:.1f} s')
        self.get_logger().info('======================')


def main(args=None):
    rclpy.init(args=args)
    node = ScanSimulator()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
