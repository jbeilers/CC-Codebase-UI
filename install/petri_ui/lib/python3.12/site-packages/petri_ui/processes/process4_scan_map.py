"""
Process 4 — Manual Position Entry
===================================
Replaces the camera-based scan with manual/calculated position entry.

Dish Y position is estimated from conveyor belt parameters:
    dish_y = start_y + belt_speed_100pct × (speed_pct / 100) × duration

Callus positions are entered manually as (X, Y) mm pairs.
A placement grid is generated from dish centre + radius.

All data is written to SessionState when "Apply" is clicked.
"""
import math

from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGroupBox,
    QPushButton, QLabel, QDoubleSpinBox, QSpinBox,
    QRadioButton, QButtonGroup, QListWidget, QListWidgetItem,
)
from PyQt5.QtCore import Qt

from petri_ui.session_state import SessionState, CallusEntry, GridEntry
from petri_ui.widgets.estop_button import EStopButton


class Process4Page(QWidget):

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._build_ui()

    def _build_ui(self):
        root = QVBoxLayout(self)
        root.setSpacing(10)

        # ── Side selector ─────────────────────────────────────────────
        side_group = QGroupBox('Conveyor Side')
        sl = QHBoxLayout(side_group)
        self._side_btns = QButtonGroup(self)
        for i, name in enumerate(('Back', 'Front')):
            rb = QRadioButton(name)
            if i == 0:
                rb.setChecked(True)
            self._side_btns.addButton(rb, i)
            sl.addWidget(rb)
        root.addWidget(side_group)

        # ── Belt calculation ──────────────────────────────────────────
        belt_group = QGroupBox('Belt Position Estimate')
        bg = QVBoxLayout(belt_group)
        self._belt_speed_100 = self._spinbox(
            bg, 'Belt speed at 100% (mm/s):', 30.0, 1.0, 500.0)
        self._belt_speed_pct = self._spinbox(
            bg, 'Belt speed used in Process 3 (%):', 50.0, 1.0, 100.0)
        self._belt_duration  = self._spinbox(
            bg, 'Belt duration used in Process 3 (s):', 5.0, 0.1, 300.0)
        self._start_y        = self._spinbox(
            bg, 'Belt start Y (mm):', 0.0, -200.0, 200.0)

        est_row = QHBoxLayout()
        est_row.addWidget(QLabel('Estimated dish Y (mm):'))
        self._est_y_lbl = QLabel('—')
        self._est_y_lbl.setStyleSheet('font-weight: bold; color: #2ecc71;')
        est_row.addWidget(self._est_y_lbl)
        bg.addLayout(est_row)

        apply_est_btn = QPushButton('↓  Copy to Dish Y below')
        apply_est_btn.clicked.connect(self._copy_estimate)
        bg.addWidget(apply_est_btn)
        root.addWidget(belt_group)

        # ── Dish parameters ───────────────────────────────────────────
        dish_group = QGroupBox('Dish Centre & Radius')
        dg = QVBoxLayout(dish_group)
        self._dish_cx = self._spinbox(dg, 'Dish centre X (mm):', 0.0, -300.0, 300.0)
        self._dish_cy = self._spinbox(dg, 'Dish centre Y (mm):', 0.0, -300.0, 300.0)
        self._dish_r  = self._spinbox(dg, 'Dish radius (mm):',  47.5,   5.0, 200.0)
        root.addWidget(dish_group)

        # ── Placement grid ────────────────────────────────────────────
        grid_group = QGroupBox('Placement Grid')
        gg = QVBoxLayout(grid_group)
        self._grid_rows    = self._ispinbox(gg, 'Rows:',           3, 1, 20)
        self._grid_cols    = self._ispinbox(gg, 'Columns:',        3, 1, 20)
        self._grid_spacing = self._spinbox( gg, 'Spacing (mm):', 8.0, 1.0, 50.0)
        root.addWidget(grid_group)

        # ── Callus positions ──────────────────────────────────────────
        callus_group = QGroupBox('Callus Positions  (relative to dish centre)')
        cg = QVBoxLayout(callus_group)

        self._callus_list = QListWidget()
        self._callus_list.setMaximumHeight(120)
        cg.addWidget(self._callus_list)

        add_row = QHBoxLayout()
        add_row.addWidget(QLabel('ΔX:'))
        self._new_cx = QDoubleSpinBox()
        self._new_cx.setRange(-200.0, 200.0)
        self._new_cx.setDecimals(1)
        add_row.addWidget(self._new_cx)
        add_row.addWidget(QLabel('ΔY:'))
        self._new_cy = QDoubleSpinBox()
        self._new_cy.setRange(-200.0, 200.0)
        self._new_cy.setDecimals(1)
        add_row.addWidget(self._new_cy)
        add_btn = QPushButton('Add')
        add_btn.setFixedWidth(50)
        add_btn.clicked.connect(self._add_callus)
        add_row.addWidget(add_btn)
        cg.addLayout(add_row)

        rem_btn = QPushButton('Remove Selected')
        rem_btn.clicked.connect(self._remove_callus)
        cg.addWidget(rem_btn)
        root.addWidget(callus_group)

        # ── Apply ─────────────────────────────────────────────────────
        apply_btn = QPushButton('Apply to Session')
        apply_btn.setMinimumHeight(44)
        apply_btn.setStyleSheet(
            'background-color: #2980b9; color: white; font-weight: bold;')
        apply_btn.clicked.connect(self._apply)
        root.addWidget(apply_btn)

        self._status_lbl = QLabel('Enter positions then click Apply.')
        self._status_lbl.setAlignment(Qt.AlignCenter)
        self._status_lbl.setWordWrap(True)
        self._status_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        root.addWidget(self._status_lbl)

        root.addStretch()
        root.addWidget(EStopButton(self._ros))

        # Wire belt spinboxes to auto-update estimate
        for sb in (self._belt_speed_100, self._belt_speed_pct,
                   self._belt_duration, self._start_y):
            sb.valueChanged.connect(self._update_estimate)
        self._update_estimate()

    # ── Helpers ──────────────────────────────────────────────────────

    def _spinbox(self, layout, label, default, lo, hi):
        row = QHBoxLayout()
        row.addWidget(QLabel(label))
        sb = QDoubleSpinBox()
        sb.setRange(lo, hi)
        sb.setValue(default)
        sb.setDecimals(1)
        sb.setSingleStep(1.0)
        row.addWidget(sb)
        layout.addLayout(row)
        return sb

    def _ispinbox(self, layout, label, default, lo, hi):
        row = QHBoxLayout()
        row.addWidget(QLabel(label))
        sb = QSpinBox()
        sb.setRange(lo, hi)
        sb.setValue(default)
        row.addWidget(sb)
        layout.addLayout(row)
        return sb

    def _side(self) -> str:
        return 'back' if self._side_btns.checkedId() == 0 else 'front'

    def _estimated_y(self) -> float:
        speed_mms = self._belt_speed_100.value() * (self._belt_speed_pct.value() / 100.0)
        return self._start_y.value() + speed_mms * self._belt_duration.value()

    def _generate_grid(self, cx, cy, r):
        rows    = self._grid_rows.value()
        cols    = self._grid_cols.value()
        spacing = self._grid_spacing.value()
        margin  = 4.0

        x_start = -(cols - 1) * spacing / 2
        y_start = -(rows - 1) * spacing / 2
        result = []
        for row in range(rows):
            for col in range(cols):
                dx = x_start + col * spacing
                dy = y_start + row * spacing
                # Store as relative offsets from dish centre
                if math.hypot(dx, dy) <= r - margin:
                    result.append(GridEntry(x=dx, y=dy))
        return result

    # ── Slots ─────────────────────────────────────────────────────────

    def _update_estimate(self):
        self._est_y_lbl.setText(f'{self._estimated_y():.1f}')

    def _copy_estimate(self):
        self._dish_cy.setValue(self._estimated_y())

    def _add_callus(self):
        x = self._new_cx.value()
        y = self._new_cy.value()
        item = QListWidgetItem(f'ΔX={x:.1f}  ΔY={y:.1f}')
        item.setData(Qt.UserRole, (x, y))
        self._callus_list.addItem(item)

    def _remove_callus(self):
        for item in self._callus_list.selectedItems():
            self._callus_list.takeItem(self._callus_list.row(item))

    def _apply(self):
        cx = self._dish_cx.value()
        cy = self._dish_cy.value()
        r  = self._dish_r.value()

        calluses = []
        for i in range(self._callus_list.count()):
            x, y = self._callus_list.item(i).data(Qt.UserRole)
            calluses.append(CallusEntry(x=x, y=y))

        grid = self._generate_grid(cx, cy, r)

        dish = SessionState.instance().dish(self._side())
        dish.clear()
        dish.center_x         = cx
        dish.center_y         = cy
        dish.radius_mm        = r
        dish.callus_positions = calluses
        dish.placement_grid   = grid
        dish.scanned          = True

        self._status_lbl.setStyleSheet('color: #2ecc71; font-size: 12px;')
        self._status_lbl.setText(
            f'Saved — {self._side()} dish  '
            f'centre ({cx:.1f}, {cy:.1f})  r={r:.1f} mm  '
            f'{len(calluses)} calluses (relative)  {len(grid)} grid pts (relative).')
