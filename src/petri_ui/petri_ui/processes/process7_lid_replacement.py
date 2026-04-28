"""
Process 7 — Lid Replacement  (auto + step-by-step modes)
=========================================================
Picks the lid up from its stored position, holds it with suction while
the conveyor belt reverses to bring the dish underneath, then lowers
and releases the lid onto the dish.

Step sequence:
  1.  Move gantry to lid position (stored by Process 5)
  2.  Lower STS3215 to pickup angle
  3.  Engage suction (MG996R servo 2 → suction-on angle)
  4.  Lift STS3215 to home angle
  5.  Run conveyor backward (bring dish under gantry)
  6.  Lower STS3215 to placement angle (may differ from pickup angle)
  7.  Release suction (MG996R servo 2 → suction-off angle)
  8.  Lift STS3215 to home angle

Reads from SessionState:
  • dish[side].lid_drop_x/y       — where the lid currently sits
  • home_sts_angle                 — global STS home (= raised)
  • suction_on_angle / off_angle   — reused from Process 5

Parameters:
  • sts_pickup_lower  — STS angle for picking up the lid
  • sts_place_lower   — STS angle for placing the lid (may differ)
  • sts_settle        — seconds to wait after each STS move
  • belt_speed        — conveyor speed (%)
  • belt_rev_dur      — belt reverse duration (s)
"""
import threading
import time

from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGroupBox,
    QPushButton, QLabel, QDoubleSpinBox,
    QRadioButton, QButtonGroup,
)
from PyQt5.QtCore import Qt, pyqtSignal, QObject

from petri_ui.session_state import SessionState
from petri_ui.widgets.estop_button import EStopButton

_SUCTION_SERVO  = 2
_CONVEYOR_MOTOR = {'back': 0, 'front': 1}

STEPS = [
    ('Step 1', 'Move gantry to lid position'),
    ('Step 2', 'Lower STS3215 to pickup angle'),
    ('Step 3', 'Engage suction'),
    ('Step 4', 'Lift STS3215 to home'),
    ('Step 5', 'Run conveyor backward'),
    ('Step 6', 'Lower STS3215 to placement angle'),
    ('Step 7', 'Release suction (lid placed)'),
    ('Step 8', 'Lift STS3215 to home'),
    ('Step 9', 'Return gantry to global origin'),
]


class _Signals(QObject):
    status    = pyqtSignal(str)
    step_done = pyqtSignal()
    finished  = pyqtSignal()


class Process7Page(QWidget):

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._sig = _Signals()
        self._current_step = 0
        self._running = False
        self._build_ui()
        self._sig.status.connect(self._status_lbl.setText)
        self._sig.step_done.connect(self._advance_step)
        self._sig.finished.connect(self._on_finished)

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
        param_group = QGroupBox('Parameters  (suction angles auto-filled from Process 5)')
        pg = QVBoxLayout(param_group)
        self._sts_pickup_lower = self._spinbox(
            pg, 'STS pickup angle (°):', 45.0, -360.0, 360.0)
        self._sts_place_lower  = self._spinbox(
            pg, 'STS placement angle (°):', 45.0, -360.0, 360.0)
        self._sts_settle  = self._spinbox(pg, 'STS settle time (s):', 1.5, 0.1, 10.0)
        self._belt_speed  = self._spinbox(pg, 'Conveyor speed (%):', 50.0, 1.0, 100.0)
        self._belt_rev_dur = self._spinbox(pg, 'Belt reverse duration (s):', 3.0, 0.1, 120.0)

        self._p5_info = QLabel('Process 5 params: not yet set')
        self._p5_info.setStyleSheet('color: #aaa; font-size: 11px;')
        self._p5_info.setWordWrap(True)
        pg.addWidget(self._p5_info)
        root.addWidget(param_group)

        # ── Mode ──────────────────────────────────────────────────────
        mode_group = QGroupBox('Mode')
        ml = QHBoxLayout(mode_group)
        self._mode_btns = QButtonGroup(self)
        for i, name in enumerate(('Auto', 'Step-by-Step')):
            rb = QRadioButton(name)
            if i == 0:
                rb.setChecked(True)
            self._mode_btns.addButton(rb, i)
            ml.addWidget(rb)
        self._mode_btns.buttonClicked.connect(self._on_mode_change)
        root.addWidget(mode_group)

        # ── Step display ──────────────────────────────────────────────
        step_group = QGroupBox('Progress')
        sg = QVBoxLayout(step_group)
        self._step_num_lbl = QLabel('—')
        self._step_num_lbl.setAlignment(Qt.AlignCenter)
        self._step_num_lbl.setStyleSheet(
            'font-size: 13px; font-weight: bold; color: #3498db;')
        self._step_desc_lbl = QLabel('Ready.')
        self._step_desc_lbl.setAlignment(Qt.AlignCenter)
        self._step_desc_lbl.setWordWrap(True)
        self._step_desc_lbl.setStyleSheet('color: #ccc; font-size: 13px;')
        sg.addWidget(self._step_num_lbl)
        sg.addWidget(self._step_desc_lbl)

        btn_row = QHBoxLayout()
        self._run_btn   = QPushButton('Run')
        self._next_btn  = QPushButton('Next Step →')
        self._reset_btn = QPushButton('Reset')
        for btn in (self._run_btn, self._next_btn, self._reset_btn):
            btn.setMinimumHeight(44)
        self._run_btn.setStyleSheet(
            'background-color: #27ae60; color: white; font-weight: bold;')
        self._next_btn.setStyleSheet(
            'background-color: #2980b9; color: white; font-weight: bold;')
        btn_row.addWidget(self._run_btn)
        btn_row.addWidget(self._next_btn)
        btn_row.addWidget(self._reset_btn)
        sg.addLayout(btn_row)
        root.addWidget(step_group)

        # ── Status ────────────────────────────────────────────────────
        self._status_lbl = QLabel('Ready.')
        self._status_lbl.setAlignment(Qt.AlignCenter)
        self._status_lbl.setWordWrap(True)
        self._status_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        root.addWidget(self._status_lbl)

        root.addStretch()
        root.addWidget(EStopButton(self._ros))

        self._run_btn.clicked.connect(self._run_auto)
        self._next_btn.clicked.connect(self._run_next_step)
        self._reset_btn.clicked.connect(self._reset)
        self._on_mode_change()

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

    def _on_mode_change(self):
        auto = self._mode_btns.checkedId() == 0
        self._run_btn.setVisible(auto)
        self._next_btn.setVisible(not auto)

    def _reset(self):
        self._current_step = 0
        self._running = False
        self._step_num_lbl.setText('—')
        self._step_desc_lbl.setText('Ready.')
        self._status_lbl.setText('Reset.')
        s = SessionState.instance()
        if s.sts_suction_lower_angle is not None:
            self._p5_info.setText(
                f'On {s.suction_on_angle:.1f}°  |  Off {s.suction_off_angle:.1f}°')
        else:
            self._p5_info.setText('Process 5 params: not yet set')

    def _set_step_display(self, idx):
        if idx < len(STEPS):
            num, desc = STEPS[idx]
            self._step_num_lbl.setText(num)
            self._step_desc_lbl.setText(desc)
        else:
            self._step_num_lbl.setText('Complete ✓')
            self._step_desc_lbl.setText('Lid replaced. Gantry returned to origin.')

    def _advance_step(self):
        self._current_step += 1
        self._set_step_display(self._current_step)
        if self._current_step >= len(STEPS):
            self._sig.finished.emit()
            return
        if self._running:
            self._exec_step(self._current_step)

    def _on_finished(self):
        self._running = False
        self._status_lbl.setText('Process 7 complete — lid replaced.')
        self._status_lbl.setStyleSheet('color: #2ecc71; font-size: 12px;')

    def _run_next_step(self):
        if self._current_step >= len(STEPS):
            return
        self._set_step_display(self._current_step)
        self._exec_step(self._current_step)

    def _run_auto(self):
        self._reset()
        self._running = True
        self._set_step_display(0)
        self._exec_step(0)

    def _wait_gantry_done(self, on_done, timeout: float = 30.0):
        """Poll gantry_moving in a background thread; call on_done(True,'') when idle."""
        from petri_interfaces.msg import MachineState as MS

        def _poll():
            import time
            time.sleep(0.3)
            t0 = time.time()
            while time.time() - t0 < timeout:
                state = self._ros.get_latest_state()
                if state is not None:
                    if state.status in (MS.STATUS_FAULT, MS.STATUS_ESTOP):
                        on_done(False, 'fault/estop')
                        return
                    if not state.gantry_moving:
                        on_done(True, 'gantry arrived')
                        return
                time.sleep(0.1)
            on_done(True, 'gantry wait timed out — continuing')

        threading.Thread(target=_poll, daemon=True).start()

    def _run_belt(self, duration: float, mode: str, on_done):
        """Run conveyor in `mode` for `duration` seconds, then stop."""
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
        dish = s.dish(self._side())

        on_ang   = s.suction_on_angle  or 90.0
        off_ang  = s.suction_off_angle or 0.0
        home_sts = s.home_sts_angle    or 0.0

        def _ok(ok, msg):
            self._sig.status.emit(f'{"OK" if ok else "FAIL"}: {msg}')
            if ok:
                self._sig.step_done.emit()

        def _ok_sts(ok, msg):
            """Emit step_done after the STS settle delay."""
            self._sig.status.emit(f'{"OK" if ok else "FAIL"}: {msg}')
            if ok:
                def _wait():
                    time.sleep(self._sts_settle.value())
                    self._sig.step_done.emit()
                threading.Thread(target=_wait, daemon=True).start()

        if idx == 0:
            if not dish.has_lid_position:
                self._sig.status.emit(
                    'Lid position not stored — run Process 5 first.')
                return
            self._sig.status.emit(
                f'Moving to lid position ({dish.lid_drop_x:.1f}, {dish.lid_drop_y:.1f})…')

            def _move_sent(ok, msg):
                if not ok:
                    self._sig.status.emit(f'FAIL: {msg}')
                    return
                self._sig.status.emit('Move sent — waiting for gantry to arrive…')

                def _arrived(ok2, msg2):
                    self._sig.status.emit(f'{"OK" if ok2 else "FAIL"}: {msg2}')
                    if ok2:
                        self._sig.step_done.emit()

                self._wait_gantry_done(_arrived)

            self._ros.call_move_gantry(dish.lid_drop_x, dish.lid_drop_y, callback=_move_sent)

        elif idx == 1:
            ang = self._sts_pickup_lower.value()
            self._sig.status.emit(f'Lowering STS3215 to pickup angle ({ang:.1f}°)…')
            self._ros.call_set_servo(servo_id=4, angle_deg=ang, callback=_ok_sts)

        elif idx == 2:
            self._sig.status.emit(f'Engaging suction → {on_ang:.1f}°…')
            self._ros.call_set_servo(servo_id=_SUCTION_SERVO, angle_deg=on_ang,
                                     callback=_ok)

        elif idx == 3:
            self._sig.status.emit(f'Lifting STS3215 to home ({home_sts:.1f}°)…')
            self._ros.call_set_servo(servo_id=4, angle_deg=home_sts, callback=_ok_sts)

        elif idx == 4:
            dur = self._belt_rev_dur.value()
            self._sig.status.emit(f'Running conveyor backward for {dur:.1f} s…')
            self._run_belt(dur, 'rev', _ok)

        elif idx == 5:
            ang = self._sts_place_lower.value()
            self._sig.status.emit(f'Lowering STS3215 to placement angle ({ang:.1f}°)…')
            self._ros.call_set_servo(servo_id=4, angle_deg=ang, callback=_ok_sts)

        elif idx == 6:
            self._sig.status.emit(f'Releasing suction → {off_ang:.1f}°…')
            self._ros.call_set_servo(servo_id=_SUCTION_SERVO, angle_deg=off_ang,
                                     callback=_ok)

        elif idx == 7:
            self._sig.status.emit(f'Lifting STS3215 to home ({home_sts:.1f}°)…')
            self._ros.call_set_servo(servo_id=4, angle_deg=home_sts, callback=_ok_sts)

        elif idx == 8:
            self._sig.status.emit('Returning gantry to global origin…')
            self._ros.call_move_gantry(s.home_x or 0.0, s.home_y or 0.0, callback=_ok)
