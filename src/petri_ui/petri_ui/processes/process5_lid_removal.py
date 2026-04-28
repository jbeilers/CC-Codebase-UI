"""
Process 5 — Lid Removal  (manual step-by-step only)
=====================================================
Uses the suction tool (STS3215 + MG996R servo index 2 → MG996R_3 pin, "Servo 3"
in the test UI) to pick up the petri dish lid, carry it in the +Y direction,
and set it down.

Writes to SessionState:
  • dish[side].lid_drop_x / lid_drop_y
  • sts_suction_lower_angle, suction_on_angle, suction_off_angle
    (so Process 7 can reuse without re-entering)

Steps:
  1.  Move gantry to dish centre
  2.  Lower STS3215 to suction lower angle
  3.  MG996R servo index 2 → suction-on angle
  4.  Lift STS3215 to global home angle
  5.  Run conveyor belt for duration 1  (moves dish body while lid is held clear)
  6.  Move gantry +Y by Y offset        (carries lid to drop position)
  7.  Lower STS3215 by placement angle delta
  8.  MG996R servo index 2 → suction-off angle  (lid released onto belt)
  9.  Lift STS3215 to global home angle
  10. Run conveyor belt for duration 2  (repositions dish over gripper)
  11. Return gantry to global origin
"""
import threading

from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGroupBox,
    QPushButton, QLabel, QDoubleSpinBox, QRadioButton, QButtonGroup,
)
from PyQt5.QtCore import Qt, pyqtSignal, QObject

from petri_ui.session_state import SessionState
from petri_ui.widgets.estop_button import EStopButton

_SUCTION_SERVO  = 2   # MG996R servo_id (0-indexed) → MG996R_3 pin / "Servo 3" in test UI
_CONVEYOR_MOTOR = {'back': 0, 'front': 1}

STEPS = [
    ('Step 1',  'Move gantry to dish centre'),
    ('Step 2',  'Lower STS3215 to suction angle'),
    ('Step 3',  'Actuate suction (servo on)'),
    ('Step 4',  'Lift STS3215 to global home angle'),
    ('Step 5',  'Run conveyor — move dish while lid held clear'),
    ('Step 6',  'Move gantry +Y (lid carried to drop position)'),
    ('Step 7',  'Lower STS3215 by placement delta'),
    ('Step 8',  'Release suction (lid placed on belt)'),
    ('Step 9',  'Lift STS3215 to global home angle'),
    ('Step 10', 'Return gantry to global origin'),
]


class _Signals(QObject):
    status    = pyqtSignal(str)
    step_done = pyqtSignal()


class Process5Page(QWidget):

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._sig = _Signals()
        self._current_step = 0
        self._lid_drop_x = 0.0
        self._lid_drop_y = 0.0
        self._build_ui()
        self._sig.status.connect(self._status_lbl.setText)
        self._sig.step_done.connect(self._advance_step)

    def _build_ui(self):
        root = QVBoxLayout(self)
        root.setSpacing(10)

        # ── Side ──────────────────────────────────────────────────────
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

        # ── Parameters ────────────────────────────────────────────────
        param_group = QGroupBox('Parameters')
        pg = QVBoxLayout(param_group)
        self._sts_lower   = self._spinbox(pg, 'STS lower angle (°):',                45.0, -360.0, 360.0)
        self._sts_delta   = self._spinbox(pg, 'STS place angle delta (°):',           20.0, -360.0, 360.0)
        self._on_angle    = self._spinbox(pg, 'Suction-on angle (°):',                90.0,  0.0, 180.0)
        self._off_angle   = self._spinbox(pg, 'Suction-off angle (°):',                0.0,  0.0, 180.0)
        self._y_offset    = self._spinbox(pg, 'Y offset to drop lid (mm):',           50.0,  1.0, 300.0)
        self._belt_speed  = self._spinbox(pg, 'Conveyor speed (%):', 50.0, 1.0, 100.0)
        self._belt_dur1   = self._spinbox(pg, 'Belt duration after lift (s):',         3.0,  0.1, 120.0)
        root.addWidget(param_group)

        # ── Step display ──────────────────────────────────────────────
        step_group = QGroupBox('Steps')
        sg = QVBoxLayout(step_group)
        self._step_num_lbl = QLabel('—')
        self._step_num_lbl.setAlignment(Qt.AlignCenter)
        self._step_num_lbl.setStyleSheet(
            'font-size: 13px; font-weight: bold; color: #3498db;')
        self._step_desc_lbl = QLabel('Press "Next Step" to begin.')
        self._step_desc_lbl.setAlignment(Qt.AlignCenter)
        self._step_desc_lbl.setWordWrap(True)
        self._step_desc_lbl.setStyleSheet('color: #ccc; font-size: 13px;')
        sg.addWidget(self._step_num_lbl)
        sg.addWidget(self._step_desc_lbl)

        btn_row = QHBoxLayout()
        self._next_btn  = QPushButton('Next Step →')
        self._reset_btn = QPushButton('Reset')
        self._next_btn.setMinimumHeight(44)
        self._reset_btn.setMinimumHeight(44)
        self._next_btn.setStyleSheet(
            'background-color: #2980b9; color: white; font-weight: bold;')
        btn_row.addWidget(self._next_btn)
        btn_row.addWidget(self._reset_btn)
        sg.addLayout(btn_row)
        root.addWidget(step_group)

        # ── Status ────────────────────────────────────────────────────
        self._status_lbl = QLabel('Ready — select side and parameters.')
        self._status_lbl.setAlignment(Qt.AlignCenter)
        self._status_lbl.setWordWrap(True)
        self._status_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        root.addWidget(self._status_lbl)

        root.addStretch()
        root.addWidget(EStopButton(self._ros))

        self._next_btn.clicked.connect(self._run_next_step)
        self._reset_btn.clicked.connect(self._reset)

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

    def _side(self) -> str:
        return 'back' if self._side_btns.checkedId() == 0 else 'front'

    def _reset(self):
        self._current_step = 0
        self._step_num_lbl.setText('—')
        self._step_desc_lbl.setText('Press "Next Step" to begin.')
        self._status_lbl.setText('Reset.')
        self._next_btn.setEnabled(True)

    def _set_step_display(self, idx):
        if idx < len(STEPS):
            num, desc = STEPS[idx]
            self._step_num_lbl.setText(num)
            self._step_desc_lbl.setText(desc)
        else:
            self._step_num_lbl.setText('Complete ✓')
            self._step_desc_lbl.setText('All steps done. Lid removed.')

    def _advance_step(self):
        self._current_step += 1
        self._set_step_display(self._current_step)
        if self._current_step >= len(STEPS):
            self._status_lbl.setText('Process 5 complete.')
            self._next_btn.setEnabled(False)

    def _run_next_step(self):
        if self._current_step >= len(STEPS):
            return
        self._next_btn.setEnabled(False)
        self._set_step_display(self._current_step)
        self._exec_step(self._current_step)

    def _run_belt(self, duration: float, on_done, mode='fwd'):
        """Run the conveyor for `duration` seconds then stop. Calls on_done() when complete."""
        motor_id = _CONVEYOR_MOTOR[self._side()]
        speed    = self._belt_speed.value() / 100.0

        def _thread():
            self._ros.call_set_dc_motor(motor_id=motor_id, speed_pct=speed, mode=mode)
            stop_event = threading.Event()
            stop_event.wait(timeout=duration)
            self._ros.call_set_dc_motor(
                motor_id=motor_id, speed_pct=0.0, mode='stop',
                callback=lambda ok, msg: on_done(ok, msg),
            )

        threading.Thread(target=_thread, daemon=True).start()

    def _exec_step(self, idx):
        s    = SessionState.instance()
        side = self._side()
        dish = s.dish(side)

        def _ok(ok, msg):
            self._sig.status.emit(f'{"OK" if ok else "FAIL"}: {msg}')
            if ok:
                self._sig.step_done.emit()
            if self._current_step < len(STEPS):
                self._next_btn.setEnabled(True)

        if idx == 0:
            if not dish.has_center:
                self._sig.status.emit('No dish centre in session state. Run Process 4 first.')
                self._next_btn.setEnabled(True)
                return
            self._sig.status.emit('Moving to dish centre…')
            self._ros.call_move_gantry(dish.center_x, dish.center_y, callback=_ok)

        elif idx == 1:
            self._sig.status.emit('Lowering STS3215…')
            self._ros.call_set_servo(servo_id=4, angle_deg=self._sts_lower.value(),
                                     callback=_ok)

        elif idx == 2:
            self._sig.status.emit('Engaging suction…')
            self._ros.call_set_servo(servo_id=_SUCTION_SERVO,
                                     angle_deg=self._on_angle.value(), callback=_ok)

        elif idx == 3:
            self._sig.status.emit('Lifting STS3215 (lid held)…')
            home_sts = s.home_sts_angle or 0.0
            self._ros.call_set_servo(servo_id=4, angle_deg=home_sts, callback=_ok)

        elif idx == 4:
            dur = self._belt_dur1.value()
            self._sig.status.emit(f'Running conveyor for {dur:.1f} s (lid held clear)…')
            self._run_belt(dur, _ok)

        elif idx == 5:
            if not dish.has_center:
                self._sig.status.emit('Dish centre missing.')
                self._next_btn.setEnabled(True)
                return
            drop_x = dish.center_x
            drop_y = dish.center_y + self._y_offset.value()
            self._lid_drop_x = drop_x
            self._lid_drop_y = drop_y
            dish.lid_drop_x = drop_x
            dish.lid_drop_y = drop_y
            s.sts_suction_lower_angle = self._sts_lower.value()
            s.suction_on_angle  = self._on_angle.value()
            s.suction_off_angle = self._off_angle.value()
            self._sig.status.emit(f'Moving to drop position ({drop_x:.1f}, {drop_y:.1f})…')
            self._ros.call_move_gantry(drop_x, drop_y, callback=_ok)

        elif idx == 6:
            self._sig.status.emit('Lowering STS3215 to place lid…')
            home_sts  = s.home_sts_angle or 0.0
            place_ang = home_sts + self._sts_delta.value()
            self._ros.call_set_servo(servo_id=4, angle_deg=place_ang, callback=_ok)

        elif idx == 7:
            self._sig.status.emit('Releasing suction — lid placed on belt…')
            self._ros.call_set_servo(servo_id=_SUCTION_SERVO,
                                     angle_deg=self._off_angle.value(), callback=_ok)

        elif idx == 8:
            self._sig.status.emit('Lifting STS3215 to global home…')
            home_sts = s.home_sts_angle or 0.0
            self._ros.call_set_servo(servo_id=4, angle_deg=home_sts, callback=_ok)

        elif idx == 9:
            self._sig.status.emit('Returning to global origin…')
            self._ros.call_move_gantry(s.home_x or 0.0, s.home_y or 0.0, callback=_ok)
