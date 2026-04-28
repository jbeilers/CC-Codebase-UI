from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGridLayout,
    QPushButton, QDoubleSpinBox, QLabel, QGroupBox,
)
from PyQt5.QtCore import Qt

# Workspace limits — keep in sync with Constants.h TRAVEL_X/Y_MM
_MAX_X_MM = 350.0
_MAX_Y_MM = 250.0


class GantryPage(QWidget):
    """Jog the CoreXY gantry in X/Y and home it."""

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._modal_btns: list[QPushButton] = []  # disabled during long ops only
        self._build_ui()
        # Subscribe to machine_state so we can show live firmware position
        self._ros.state_updated.connect(self._on_state)

    def _build_ui(self):
        layout = QVBoxLayout(self)
        layout.setSpacing(12)

        # ---- Live firmware position ----
        pos_group = QGroupBox('Firmware Position (mm from home)')
        pos_grid = QGridLayout(pos_group)
        pos_grid.addWidget(QLabel('X:'), 0, 0)
        self._fw_x_lbl = QLabel('—')
        self._fw_x_lbl.setAlignment(Qt.AlignRight | Qt.AlignVCenter)
        self._fw_x_lbl.setStyleSheet('font-size: 14px; font-weight: bold; color: #3a6ea5;')
        pos_grid.addWidget(self._fw_x_lbl, 0, 1)

        pos_grid.addWidget(QLabel('Y:'), 0, 2)
        self._fw_y_lbl = QLabel('—')
        self._fw_y_lbl.setAlignment(Qt.AlignRight | Qt.AlignVCenter)
        self._fw_y_lbl.setStyleSheet('font-size: 14px; font-weight: bold; color: #3a6ea5;')
        pos_grid.addWidget(self._fw_y_lbl, 0, 3)

        note = QLabel('Move To Position sends absolute coords — gantry moves to this exact location.')
        note.setStyleSheet('color: #aaa; font-size: 11px;')
        note.setWordWrap(True)
        pos_grid.addWidget(note, 1, 0, 1, 4)
        layout.addWidget(pos_group)

        # ---- Jog distance ----
        jog_group = QGroupBox('Jog Distance')
        jog_layout = QHBoxLayout(jog_group)
        jog_layout.addWidget(QLabel('Distance (mm):'))
        self._jog_spin = QDoubleSpinBox()
        self._jog_spin.setRange(0.5, 100.0)
        self._jog_spin.setValue(5.0)
        self._jog_spin.setSingleStep(5.0)
        self._jog_spin.setDecimals(1)
        jog_layout.addWidget(self._jog_spin)
        layout.addWidget(jog_group)

        # ---- Directional jog ----
        dir_group = QGroupBox('Jog')
        dir_grid = QGridLayout(dir_group)

        btn_y_pos = QPushButton('+Y')
        btn_y_neg = QPushButton('-Y')
        btn_x_neg = QPushButton('-X')
        btn_x_pos = QPushButton('+X')

        for btn in (btn_y_pos, btn_y_neg, btn_x_neg, btn_x_pos):
            btn.setMinimumHeight(48)
            btn.setMinimumWidth(80)

        dir_grid.addWidget(btn_y_pos, 0, 1)
        dir_grid.addWidget(btn_x_neg, 1, 0)
        dir_grid.addWidget(btn_x_pos, 1, 2)
        dir_grid.addWidget(btn_y_neg, 2, 1)

        layout.addWidget(dir_group)

        # ---- Target absolute position ----
        target_group = QGroupBox('Move To Absolute Position (mm from home)')
        target_layout = QGridLayout(target_group)
        target_layout.addWidget(QLabel('Target X (mm):'), 0, 0)
        self._abs_x = QDoubleSpinBox()
        self._abs_x.setRange(0.0, _MAX_X_MM)
        self._abs_x.setValue(0.0)
        self._abs_x.setDecimals(1)
        target_layout.addWidget(self._abs_x, 0, 1)

        target_layout.addWidget(QLabel('Target Y (mm):'), 1, 0)
        self._abs_y = QDoubleSpinBox()
        self._abs_y.setRange(0.0, _MAX_Y_MM)
        self._abs_y.setValue(0.0)
        self._abs_y.setDecimals(1)
        target_layout.addWidget(self._abs_y, 1, 1)

        btn_move = QPushButton('Move To Position')
        btn_move.setMinimumHeight(40)
        btn_move.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')
        target_layout.addWidget(btn_move, 2, 0, 1, 2)
        layout.addWidget(target_group)

        # ---- Home / origin ----
        action_row = QHBoxLayout()

        btn_home = QPushButton('Home All Axes')
        btn_home.setMinimumHeight(44)
        btn_home.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')

        btn_set_home = QPushButton('Set Origin Here')
        btn_set_home.setMinimumHeight(44)
        btn_set_home.setStyleSheet('background-color: #7d5fa0; color: white; font-weight: bold;')
        btn_set_home.setToolTip(
            'Marks the current physical position as (0, 0).\n'
            'Run after manual positioning or homing.')

        action_row.addWidget(btn_home)
        action_row.addWidget(btn_set_home)
        layout.addLayout(action_row)

        # ---- Status ----
        self._status_label = QLabel('Status: —')
        self._status_label.setAlignment(Qt.AlignCenter)
        self._status_label.setStyleSheet(
            'font-size: 13px; padding: 6px; border: 1px solid #555; border-radius: 4px;')
        layout.addWidget(self._status_label)

        layout.addStretch()

        # Only Move To and Home disable buttons (they're one-shot, long ops).
        # Jog buttons stay enabled so you can tap rapidly.
        self._modal_btns = [btn_move, btn_home, btn_set_home]

        # ---- Connections ----
        btn_y_pos.clicked.connect(lambda: self._jog(0,  self._jog_spin.value()))
        btn_y_neg.clicked.connect(lambda: self._jog(0, -self._jog_spin.value()))
        btn_x_pos.clicked.connect(lambda: self._jog( self._jog_spin.value(), 0))
        btn_x_neg.clicked.connect(lambda: self._jog(-self._jog_spin.value(), 0))
        btn_move.clicked.connect(self._abs_move)
        btn_home.clicked.connect(self._home)
        btn_set_home.clicked.connect(self._set_origin)

    # ------------------------------------------------------------------
    # State subscription — updates live position display
    # ------------------------------------------------------------------

    def _on_state(self, msg):
        """Called on Qt main thread via state_updated signal."""
        self._fw_x_lbl.setText(f'{msg.gantry_x_mm:.1f} mm')
        self._fw_y_lbl.setText(f'{msg.gantry_y_mm:.1f} mm')

    # ------------------------------------------------------------------
    # Helpers
    # ------------------------------------------------------------------

    def _set_modal(self, busy: bool):
        """Disable/enable only the one-shot buttons, not jog arrows."""
        for btn in self._modal_btns:
            btn.setEnabled(not busy)

    def _jog(self, dx: float, dy: float):
        cur_x = self._abs_x.value()
        cur_y = self._abs_y.value()
        new_x = max(0.0, min(_MAX_X_MM, cur_x + dx))
        new_y = max(0.0, min(_MAX_Y_MM, cur_y + dy))
        # Detect if clamped — would be a no-op move
        if abs(new_x - cur_x) < 1e-4 and abs(new_y - cur_y) < 1e-4:
            axis = 'X' if dx != 0 else 'Y'
            edge = 'max' if (dx > 0 or dy > 0) else 'min'
            self._status_label.setText(f'At {axis} boundary ({edge})')
            return
        self._abs_x.setValue(new_x)
        self._abs_y.setValue(new_y)
        self._status_label.setText(f'Jog → ({new_x:.1f}, {new_y:.1f}) mm')
        # Fire-and-forget — jog buttons stay enabled for rapid tapping
        self._ros.call_move_gantry(new_x, new_y, callback=self._on_jog_result)

    def _abs_move(self):
        x, y = self._abs_x.value(), self._abs_y.value()
        self._status_label.setText(f'Moving to ({x:.1f}, {y:.1f}) mm…')
        self._set_modal(True)
        self._ros.call_move_gantry(x, y, callback=self._on_result)

    def _home(self):
        self._status_label.setText('Homing…')
        self._set_modal(True)
        self._ros.call_send_command('home', callback=self._on_home_result)

    def _set_origin(self):
        self._status_label.setText('Setting origin…')
        self._set_modal(True)
        self._ros.call_set_origin(callback=self._on_origin_result)

    # ------------------------------------------------------------------
    # Callbacks — safe to touch Qt widgets (ros_client delivers these
    # on the main thread via _cb_dispatch signal).
    # ------------------------------------------------------------------

    def _on_jog_result(self, success: bool, message: str):
        if not success:
            self._status_label.setText(f'Jog FAIL: {message}')

    def _on_home_result(self, success: bool, message: str):
        self._status_label.setText(f'{"OK" if success else "FAIL"}: {message}')
        if success:
            self._abs_x.setValue(0.0)
            self._abs_y.setValue(0.0)
        self._set_modal(False)

    def _on_origin_result(self, success: bool, message: str):
        self._status_label.setText(f'{"OK" if success else "FAIL"}: {message}')
        if success:
            self._abs_x.setValue(0.0)
            self._abs_y.setValue(0.0)
        self._set_modal(False)

    def _on_result(self, success: bool, message: str):
        self._status_label.setText(f'{"OK" if success else "FAIL"}: {message}')
        self._set_modal(False)
