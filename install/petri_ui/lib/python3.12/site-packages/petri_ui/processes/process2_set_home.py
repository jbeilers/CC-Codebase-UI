"""
Process 2 — Set Global Home
============================
Manually jog the gantry (X/Y) and STS3215 servo to a desired
position, then confirm to set that position as the global origin.

On confirm:
  • Sends {"cmd":"set_origin"} to Teensy → resets internal (0,0)
  • Sends {"cmd":"set_servo_home"} to Teensy → resets STS3215 zero
  • Writes home_x, home_y, home_sts_angle into SessionState

All subsequent absolute positions across all processes are expressed
relative to this origin.
"""
from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGroupBox,
    QPushButton, QLabel, QDoubleSpinBox,
)
from PyQt5.QtCore import Qt, pyqtSignal, QObject

from petri_ui.session_state import SessionState
from petri_ui.widgets.estop_button import EStopButton


class _Signals(QObject):
    status = pyqtSignal(str)


class Process2Page(QWidget):

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._sig = _Signals()
        # Track positions locally (updated from ROS state)
        self._cur_x = 0.0
        self._cur_y = 0.0
        self._cur_sts = 0.0  # commanded STS angle
        self._build_ui()
        self._sig.status.connect(self._status_lbl.setText)
        self._ros.state_updated.connect(self._on_state)

    def _build_ui(self):
        root = QVBoxLayout(self)
        root.setSpacing(10)

        # ── Gantry jog ───────────────────────────────────────────────
        gantry_group = QGroupBox('Gantry Jog')
        gg = QVBoxLayout(gantry_group)

        step_row = QHBoxLayout()
        step_row.addWidget(QLabel('Step (mm):'))
        self._gantry_step = QDoubleSpinBox()
        self._gantry_step.setRange(0.1, 50.0)
        self._gantry_step.setValue(5.0)
        self._gantry_step.setDecimals(1)
        step_row.addWidget(self._gantry_step)
        step_row.addStretch()
        gg.addLayout(step_row)

        dir_grid = QHBoxLayout()
        self._btn_yp = QPushButton('+Y ▲')
        self._btn_ym = QPushButton('▼ −Y')
        self._btn_xm = QPushButton('◀ −X')
        self._btn_xp = QPushButton('+X ▶')

        for btn in (self._btn_yp, self._btn_ym, self._btn_xm, self._btn_xp):
            btn.setMinimumHeight(44)
            btn.setStyleSheet(
                'background-color: #2c3e50; color: white; font-weight: bold; font-size: 13px;')
            dir_grid.addWidget(btn)
        gg.addLayout(dir_grid)

        self._pos_lbl = QLabel('Gantry: X=—  Y=—')
        self._pos_lbl.setAlignment(Qt.AlignCenter)
        self._pos_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        gg.addWidget(self._pos_lbl)
        root.addWidget(gantry_group)

        # ── STS3215 jog ──────────────────────────────────────────────
        sts_group = QGroupBox('STS3215 Servo Jog')
        sg = QVBoxLayout(sts_group)

        sts_step_row = QHBoxLayout()
        sts_step_row.addWidget(QLabel('Step (°):'))
        self._sts_step = QDoubleSpinBox()
        self._sts_step.setRange(0.5, 45.0)
        self._sts_step.setValue(5.0)
        self._sts_step.setDecimals(1)
        sts_step_row.addWidget(self._sts_step)
        sts_step_row.addStretch()
        sg.addLayout(sts_step_row)

        sts_btn_row = QHBoxLayout()
        self._btn_sts_neg = QPushButton('− Angle')
        self._btn_sts_pos = QPushButton('Angle +')
        for btn in (self._btn_sts_neg, self._btn_sts_pos):
            btn.setMinimumHeight(44)
            btn.setStyleSheet(
                'background-color: #2c3e50; color: white; font-weight: bold;')
            sts_btn_row.addWidget(btn)
        sg.addLayout(sts_btn_row)

        self._sts_lbl = QLabel('STS angle: 0.0°')
        self._sts_lbl.setAlignment(Qt.AlignCenter)
        self._sts_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        sg.addWidget(self._sts_lbl)
        root.addWidget(sts_group)

        # ── Confirm ───────────────────────────────────────────────────
        confirm_btn = QPushButton('✔  Set as Global Home')
        confirm_btn.setMinimumHeight(52)
        confirm_btn.setStyleSheet(
            'background-color: #27ae60; color: white; '
            'font-size: 16px; font-weight: bold; border-radius: 6px;')
        root.addWidget(confirm_btn)

        # ── Status ────────────────────────────────────────────────────
        self._status_lbl = QLabel('Jog to desired home position, then confirm.')
        self._status_lbl.setAlignment(Qt.AlignCenter)
        self._status_lbl.setWordWrap(True)
        self._status_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        root.addWidget(self._status_lbl)

        root.addStretch()
        root.addWidget(EStopButton(self._ros))

        # ── Connections ───────────────────────────────────────────────
        self._btn_xp.clicked.connect(lambda: self._jog_gantry( self._gantry_step.value(), 0))
        self._btn_xm.clicked.connect(lambda: self._jog_gantry(-self._gantry_step.value(), 0))
        self._btn_yp.clicked.connect(lambda: self._jog_gantry(0,  self._gantry_step.value()))
        self._btn_ym.clicked.connect(lambda: self._jog_gantry(0, -self._gantry_step.value()))
        self._btn_sts_pos.clicked.connect(lambda: self._jog_sts( self._sts_step.value()))
        self._btn_sts_neg.clicked.connect(lambda: self._jog_sts(-self._sts_step.value()))
        confirm_btn.clicked.connect(self._confirm_home)

    # ── State update ─────────────────────────────────────────────────

    def _on_state(self, msg):
        self._cur_x = msg.gantry_x_mm
        self._cur_y = msg.gantry_y_mm
        self._pos_lbl.setText(f'Gantry: X={self._cur_x:.2f} mm  Y={self._cur_y:.2f} mm')

    # ── Jog actions ──────────────────────────────────────────────────

    def _jog_gantry(self, dx: float, dy: float):
        target_x = self._cur_x + dx
        target_y = self._cur_y + dy
        self._sig.status.emit(f'Moving to ({target_x:.1f}, {target_y:.1f}) mm…')
        self._ros.call_move_gantry(
            target_x, target_y,
            callback=lambda ok, msg: self._sig.status.emit(
                f'{"OK" if ok else "FAIL"}: {msg}'),
        )

    def _jog_sts(self, delta: float):
        self._cur_sts += delta
        self._sts_lbl.setText(f'STS angle: {self._cur_sts:.1f}°')
        self._sig.status.emit(f'STS → {self._cur_sts:.1f}°…')
        self._ros.call_set_servo(
            servo_id=4,
            angle_deg=self._cur_sts,
            callback=lambda ok, msg: self._sig.status.emit(
                f'{"OK" if ok else "FAIL"}: {msg}'),
        )

    # ── Confirm home ─────────────────────────────────────────────────

    def _confirm_home(self):
        self._sig.status.emit('Setting global origin…')

        def _after_origin(ok, msg):
            if not ok:
                self._sig.status.emit(f'set_origin FAILED: {msg}')
                return
            self._ros.call_send_command(
                'set_servo_home',
                callback=lambda ok2, msg2: self._finish_home(ok2, msg2),
            )

        self._ros.call_send_command('set_origin', callback=_after_origin)

    def _finish_home(self, ok: bool, msg: str):
        if not ok:
            self._sig.status.emit(f'set_servo_home FAILED: {msg}')
            return

        s = SessionState.instance()
        s.home_x = self._cur_x
        s.home_y = self._cur_y
        s.home_sts_angle = self._cur_sts
        self._sig.status.emit(
            f'Global home set: ({s.home_x:.2f}, {s.home_y:.2f}) mm  '
            f'STS {s.home_sts_angle:.1f}°')
