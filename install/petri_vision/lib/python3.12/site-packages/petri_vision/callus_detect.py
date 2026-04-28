"""
petri_vision/callus_detect.py
==============================
Python port of include/testing/callus_detect.h from the Teensy firmware.

Processes TSL1401 128-pixel frames captured as the gantry moves in Y to:
  1. Locate callus positions  (narrow shadow → centre pixel → mm)
  2. Track petri-dish outline (wide shadow → first/last Y → centre)

All constants mirror the C++ header so results are directly comparable.
"""

from __future__ import annotations
from dataclasses import dataclass, field
import math


# ---------------------------------------------------------------------------
# Configuration constants (match callus_detect.h)
# ---------------------------------------------------------------------------

PIXEL_COUNT         = 128
PIXEL_PITCH_MM      = 0.0635   # TSL1401: 63.5 µm pitch
SENSOR_CENTER_PX    = 64       # reference pixel (centre of array)

EDGE_SKIP           = 5        # ignore this many pixels at each end
EDGE_CONFIRM        = 3        # consecutive pixels to confirm an edge
MIN_CONTRAST        = 10       # min (max-min) ADC range to detect anything

MIN_CALLUS_WIDTH_PX = 3        # narrower shadows are noise
MAX_CALLUS_WIDTH_PX = 40       # wider shadows are not a callus
MIN_DISH_WIDTH_PX   = 60       # shadows wider than this = dish body

CALLUS_MERGE_MM     = 3.0      # detections within this radius are merged
MAX_CALLUSES        = 30


# ---------------------------------------------------------------------------
# Data structures
# ---------------------------------------------------------------------------

@dataclass
class CallusPos:
    x_mm: float   # X offset from sensor centre
    y_mm: float   # gantry Y position at detection time


@dataclass
class DishInfo:
    center_x_mm: float = 0.0
    center_y_mm: float = 0.0
    radius_mm:   float = 0.0
    valid:       bool  = False


# ---------------------------------------------------------------------------
# CallusDetector — stateful, one instance per scan pass
# ---------------------------------------------------------------------------

class CallusDetector:
    """
    Accumulates TSL1401 frames and extracts callus positions and dish outline.

    Usage:
        detector = CallusDetector()
        for pixel_row, y_mm in frames:
            detector.update(pixel_row, y_mm)
        calluses = detector.calluses
        dish     = detector.dish_info
    """

    def __init__(self):
        self.reset()

    def reset(self):
        self._calluses: list[CallusPos] = []
        self._dish_first_y:       float = 0.0
        self._dish_last_y:        float = 0.0
        self._dish_center_x_acc:  float = 0.0
        self._dish_center_x_count: int  = 0
        self._dish_max_width_mm:  float = 0.0
        self._dish_seen_this_frame: bool = False

    # ------------------------------------------------------------------
    # Internal: edge finder — matches _findEdges() in the C++ header
    # ------------------------------------------------------------------

    def _find_edges(self, pixels: list[int]) -> tuple[int, int, int]:
        """
        Returns (width_px, left_px, right_px).
        width_px == 0 means no valid shadow found.
        """
        lo = EDGE_SKIP
        hi = PIXEL_COUNT - EDGE_SKIP

        # Reduce to 8-bit (the C++ shifts >> 2 from 10-bit ADC)
        vals = [pixels[i] >> 2 for i in range(PIXEL_COUNT)]

        max_v = max(vals[lo:hi])
        min_v = min(vals[lo:hi])
        if max_v - min_v < MIN_CONTRAST:
            return 0, 0, 0

        thr = (max_v + min_v) // 2

        # Left edge: L→R — EDGE_CONFIRM above-threshold then EDGE_CONFIRM below
        left_px = 0
        left_found = False
        for i in range(lo, hi - EDGE_CONFIRM * 2):
            above = all(vals[i + k]             > thr for k in range(EDGE_CONFIRM))
            below = all(vals[i + EDGE_CONFIRM + k] <= thr for k in range(EDGE_CONFIRM))
            if above and below:
                left_px = i
                left_found = True
                break

        # Right edge: R→L — EDGE_CONFIRM below then EDGE_CONFIRM above
        right_px = PIXEL_COUNT - 1
        right_found = False
        for j in range(hi - 1, lo + EDGE_CONFIRM * 2 - 1, -1):
            below = all(vals[j - k]           < thr  for k in range(EDGE_CONFIRM))
            above = all(vals[j + EDGE_CONFIRM - k] >= thr for k in range(EDGE_CONFIRM))
            if below and above:
                right_px = j
                right_found = True
                break

        if not left_found or not right_found or right_px <= left_px:
            return 0, 0, 0

        return right_px - left_px, left_px, right_px

    # ------------------------------------------------------------------
    # Public: update with one frame
    # ------------------------------------------------------------------

    def update(self, pixels: list[int], gantry_y_mm: float,
               detect_callus: bool = True, detect_dish: bool = True):
        """
        Process one captured TSL1401 frame.

        Args:
            pixels:        128 raw 10-bit ADC values.
            gantry_y_mm:   Gantry Y position at time of capture.
            detect_callus: Classify narrow shadows as calluses.
            detect_dish:   Accumulate wide shadows as dish outline.
        """
        width_px, left_px, right_px = self._find_edges(pixels)

        if width_px == 0:
            self._dish_seen_this_frame = False
            return

        center_px = (left_px + right_px) // 2
        center_mm = (center_px - SENSOR_CENTER_PX) * PIXEL_PITCH_MM
        width_mm  = width_px * PIXEL_PITCH_MM

        # ---- Dish body / rim ----
        if detect_dish and width_px >= MIN_DISH_WIDTH_PX:
            if self._dish_center_x_count == 0:
                self._dish_first_y = gantry_y_mm
            self._dish_last_y = gantry_y_mm
            self._dish_center_x_acc   += center_mm
            self._dish_center_x_count += 1
            self._dish_seen_this_frame = True
            if width_mm > self._dish_max_width_mm:
                self._dish_max_width_mm = width_mm
            return  # do not double-classify as callus

        self._dish_seen_this_frame = False

        # ---- Callus (narrow shadow) ----
        if not detect_callus:
            return
        if width_px < MIN_CALLUS_WIDTH_PX or width_px > MAX_CALLUS_WIDTH_PX:
            return

        # Merge with a nearby existing detection
        for c in self._calluses:
            if (abs(c.y_mm - gantry_y_mm) < CALLUS_MERGE_MM and
                    abs(c.x_mm - center_mm) < CALLUS_MERGE_MM):
                c.x_mm = (c.x_mm + center_mm)    * 0.5
                c.y_mm = (c.y_mm + gantry_y_mm)  * 0.5
                return

        # New callus
        if len(self._calluses) < MAX_CALLUSES:
            self._calluses.append(CallusPos(x_mm=center_mm, y_mm=gantry_y_mm))

    # ------------------------------------------------------------------
    # Results
    # ------------------------------------------------------------------

    @property
    def calluses(self) -> list[CallusPos]:
        return list(self._calluses)

    @property
    def callus_count(self) -> int:
        return len(self._calluses)

    @property
    def dish_info(self) -> DishInfo:
        if self._dish_center_x_count == 0:
            return DishInfo()
        return DishInfo(
            center_x_mm = self._dish_center_x_acc / self._dish_center_x_count,
            center_y_mm = (self._dish_first_y + self._dish_last_y) * 0.5,
            radius_mm   = self._dish_max_width_mm * 0.5,
            valid       = True,
        )
