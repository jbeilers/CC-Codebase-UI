"""
session_state.py
================
Shared session state accessible by all process pages.
Stores global home, per-dish scan data, and calibration values.
Singleton — persists for the lifetime of the UI session only.
Data is NOT saved to disk; the user re-runs calibration each session.
"""
from __future__ import annotations
from dataclasses import dataclass, field
from typing import Optional, List


@dataclass
class CallusEntry:
    x: float            # mm relative to global home
    y: float
    transferred: bool = False


@dataclass
class GridEntry:
    x: float            # mm relative to global home
    y: float
    filled: bool = False


@dataclass
class DishState:
    center_x: Optional[float] = None
    center_y: Optional[float] = None
    radius_mm: Optional[float] = None
    callus_positions: List[CallusEntry] = field(default_factory=list)
    placement_grid:   List[GridEntry]   = field(default_factory=list)
    lid_drop_x: Optional[float] = None  # stored by Process 5
    lid_drop_y: Optional[float] = None
    scanned: bool = False

    def clear(self):
        self.center_x = None
        self.center_y = None
        self.radius_mm = None
        self.callus_positions.clear()
        self.placement_grid.clear()
        self.lid_drop_x = None
        self.lid_drop_y = None
        self.scanned = False

    @property
    def has_center(self) -> bool:
        return self.center_x is not None and self.center_y is not None

    @property
    def has_lid_position(self) -> bool:
        return self.lid_drop_x is not None

    @property
    def remaining_calluses(self) -> List[CallusEntry]:
        return [c for c in self.callus_positions if not c.transferred]

    @property
    def empty_grid_positions(self) -> List[GridEntry]:
        return [g for g in self.placement_grid if not g.filled]


class SessionState:
    """
    Singleton session state.  Access via SessionState.instance().

    Dependency map (which process writes → which process reads):
      Process 2  writes: home_x/y, home_sts_angle
      Process 4  writes: dish[side].center, radius, callus_positions, placement_grid
      Process 5  writes: dish[side].lid_drop_x/y, suction_* params
      Process 6  mutates: callus_positions[i].transferred, grid[i].filled
    """

    _inst: Optional['SessionState'] = None

    @classmethod
    def instance(cls) -> 'SessionState':
        if cls._inst is None:
            cls._inst = SessionState()
        return cls._inst

    def __init__(self):
        # ── Global home (set by Process 2) ──────────────────────────
        self.home_x:         Optional[float] = None
        self.home_y:         Optional[float] = None
        self.home_sts_angle: Optional[float] = None  # STS3215 angle at home

        # ── Per-dish data (set by Process 4, mutated by Process 6) ──
        self.back_dish  = DishState()
        self.front_dish = DishState()

        # ── Suction parameters (set by Process 5, read by Process 7) ─
        self.sts_suction_lower_angle: Optional[float] = None
        self.suction_on_angle:        Optional[float] = None
        self.suction_off_angle:        Optional[float] = None

    # ── Convenience ──────────────────────────────────────────────────

    @property
    def home_set(self) -> bool:
        return self.home_x is not None

    def dish(self, side: str) -> DishState:
        """Return DishState for 'back' or 'front'."""
        return self.back_dish if side == 'back' else self.front_dish

    def lid_stored(self, side: str) -> bool:
        return self.dish(side).has_lid_position

    def both_sides_scanned(self) -> bool:
        return self.back_dish.scanned and self.front_dish.scanned

    def any_side_scanned(self) -> bool:
        return self.back_dish.scanned or self.front_dish.scanned

    def any_lid_stored(self) -> bool:
        return self.back_dish.has_lid_position or self.front_dish.has_lid_position

    # ── Summary for the session dashboard ────────────────────────────

    def summary_rows(self) -> List[tuple]:
        """
        Returns a list of (label, value, ok) tuples for display.
        ok=True → green, False → orange/red.
        """
        rows = []
        rows.append(('Global Home',
                      f'({self.home_x:.1f}, {self.home_y:.1f}) mm  STS {self.home_sts_angle:.1f}°'
                      if self.home_set else '— not set',
                      self.home_set))

        for side, dish in (('Back dish', self.back_dish),
                           ('Front dish', self.front_dish)):
            if dish.scanned:
                rows.append((side,
                              f'Center ({dish.center_x:.1f}, {dish.center_y:.1f})  '
                              f'r={dish.radius_mm:.1f} mm  '
                              f'{len(dish.callus_positions)} calluses  '
                              f'{len(dish.placement_grid)} grid pts',
                              True))
            else:
                rows.append((side, '— not scanned', False))

        for side, dish in (('Back lid', self.back_dish),
                           ('Front lid', self.front_dish)):
            if dish.has_lid_position:
                rows.append((side,
                              f'Drop pos ({dish.lid_drop_x:.1f}, {dish.lid_drop_y:.1f}) mm',
                              True))
            else:
                rows.append((side, '— not stored', False))

        rows.append(('Suction params',
                     f'Lower {self.sts_suction_lower_angle:.1f}°  '
                     f'On {self.suction_on_angle:.1f}°  '
                     f'Off {self.suction_off_angle:.1f}°'
                     if self.sts_suction_lower_angle is not None else '— not set',
                     self.sts_suction_lower_angle is not None))

        back_rem  = len(self.back_dish.remaining_calluses)
        front_emp = len(self.front_dish.empty_grid_positions)
        rows.append(('Transfer status',
                     f'Back: {back_rem} calluses remaining  '
                     f'Front: {front_emp} grid spots open',
                     back_rem > 0 and front_emp > 0))

        return rows
