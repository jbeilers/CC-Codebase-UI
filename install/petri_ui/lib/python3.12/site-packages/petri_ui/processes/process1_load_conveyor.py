"""
Process 1 — Load to Conveyor
=============================
Moves the servo to neutral, lifts the lead screw platform,
then actuates the servo to push the petri dish onto the conveyor.
Servo auto-returns to neutral after the push.

Screw mapping:  back → id 1 (Device 1 Screw 2)
                front → id 0 (Device 1 Screw 1)
Servo mapping:  back → MG996R id 0
                front → MG996R id 1

Step sequence:
  1. Move servo to neutral
  2. Lift lead screw
  3. Actuate servo (push) → servo auto-returns to neutral
"""
import time
import threading

from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGroupBox,
    QPushButton, QLabel, QDoubleSpinBox, QRadioButton,
    QButtonGroup, QFrame,
)
from PyQt5.QtCore import Qt, pyqtSignal, QObject

from petri_ui.widgets.estop_button import EStopButton

# Hardware index maps
_SCREW_ID  = {'back': 1, 'front': 0}   # swapped — front/back were reversed
_SERVO_ID  = {'back': 0, 'front': 1}

STEPS = [
    ('Step 1', 'Move servo to neutral'),
    ('Step 2', 'Lift lead screw'),
    ('Step 3', 'Actuate servo (push) — auto-returns to neutral'),
]


class _Signals(QObject):
    status = pyqtSignal(str)
    step_done = pyqtSignal()


class Process1Page(QWidget):

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._sig = _Signals()
        self._current_step = 0
        self._running = False
        self._build_ui()
        self._sig.status.connect(self._status_lbl.setText)
        self._sig.step_done.connect(self._advance_step)

    def _build_ui(self):
        root = QVBoxLayout(self)
        root.setSpacing(10)

        # ── Side selector ─────────────────────────────────────────────
        side_group = QGroupBox('Conveyor Side')
        side_layout = QHBoxLayout(side_group)
        self._side_btns = QButtonGroup(self)
        for i, name in enumerate(('Back', 'Front')):
            rb = QRadioButton(name)
            if i == 0:
                rb.setChecked(True)
            self._side_btns.addButton(rb, i)
            side_layout.addWidget(rb)
        root.addWidget(side_group)

        # ── Parameters ────────────────────────────────────────────────
        param_group = QGroupBox('Parameters')
        pg = QVBoxLayout(param_group)

        self._lift_dist     = self._spinbox(pg, 'Lift distance (mm):',      15.0, 1.0, 200.0)
        self._lift_speed    = self._spinbox(pg, 'Lift speed (mm/s):',        5.0, 0.5,  50.0)
        self._push_angle    = self._spinbox(pg, 'Push angle (°):',          90.0, 0.0, 180.0)
        self._neutral_angle = self._spinbox(pg, 'Neutral angle (°):',        0.0, 0.0, 180.0)
        self._hold_time     = self._spinbox(pg, 'Hold at push angle (s):',   1.0, 0.1,  10.0)
        self._step_delay    = self._spinbox(pg, 'Delay between steps (s):',  1.0, 0.0,  10.0)
        root.addWidget(param_group)

        # ── Mode ──────────────────────────────────────────────────────
        mode_group = QGroupBox('Mode')
        mode_layout = QHBoxLayout(mode_group)
        self._mode_btns = QButtonGroup(self)
        for i, name in enumerate(('Auto', 'Step-by-Step')):
            rb = QRadioButton(name)
            if i == 0:
                rb.setChecked(True)
            self._mode_btns.addButton(rb, i)
            mode_layout.addWidget(rb)
        root.addWidget(mode_group)

        # ── Controls ──────────────────────────────────────────────────
        ctrl_group = QGroupBox('Controls')
        ctrl_layout = QVBoxLayout(ctrl_group)

        self._step_lbl = QLabel('Ready')
        self._step_lbl.setAlignment(Qt.AlignCenter)
        self._step_lbl.setStyleSheet('font-size: 14px; font-weight: bold; color: #ddd;')
        ctrl_layout.addWidget(self._step_lbl)

        btn_row = QHBoxLayout()
        self._run_btn  = QPushButton('Run')
        self._next_btn = QPushButton('Next Step →')
        self._reset_btn = QPushButton('Reset')

        for btn in (self._run_btn, self._next_btn, self._reset_btn):
            btn.setMinimumHeight(40)

        self._run_btn.setStyleSheet(
            'background-color: #27ae60; color: white; font-weight: bold;')
        self._next_btn.setStyleSheet(
            'background-color: #2980b9; color: white; font-weight: bold;')

        btn_row.addWidget(self._run_btn)
        btn_row.addWidget(self._next_btn)
        btn_row.addWidget(self._reset_btn)
        ctrl_layout.addLayout(btn_row)
        root.addWidget(ctrl_group)

        # ── Status ────────────────────────────────────────────────────
        self._status_lbl = QLabel('Ready.')
        self._status_lbl.setAlignment(Qt.AlignCenter)
        self._status_lbl.setWordWrap(True)
        self._status_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        root.addWidget(self._status_lbl)

        root.addStretch()

        # ── E-STOP ────────────────────────────────────────────────────
        root.addWidget(EStopButton(self._ros))

        # ── Connections ───────────────────────────────────────────────
        self._run_btn.clicked.connect(self._run_auto)
        self._next_btn.clicked.connect(self._run_next_step)
        self._reset_btn.clicked.connect(self._reset)
        self._mode_btns.buttonClicked.connect(self._on_mode_change)
        self._on_mode_change()

    # ── Helpers ───────────────────────────────────────────────────────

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
        self._step_lbl.setText('Ready')
        self._status_lbl.setText('Reset.')

    def _set_step_label(self, idx):
        if idx < len(STEPS):
            num, desc = STEPS[idx]
            self._step_lbl.setText(f'{num}: {desc}')
        else:
            self._step_lbl.setText('Complete')

    # ── Step execution ────────────────────────────────────────────────

    def _exec_step(self, idx):
        side     = self._side()
        screw_id = _SCREW_ID[side]
        servo_id = _SERVO_ID[side]
        neutral  = self._neutral_angle.value()
        push     = self._push_angle.value()

        def _ok(ok, msg):
            self._sig.status.emit(f'{"OK" if ok else "FAIL"}: {msg}')
            if ok:
                self._sig.step_done.emit()

        if idx == 0:
            self._sig.status.emit('Moving servo to neutral…')
            self._ros.call_set_servo(servo_id=servo_id, angle_deg=neutral,
                                     callback=_ok)

        elif idx == 1:
            self._sig.status.emit('Lifting lead screw…')
            self._ros.call_move_lead_screw(
                screw_id=screw_id,
                dist_mm=self._lift_dist.value(),
                direction_up=True,
                speed_mm_s=self._lift_speed.value(),
                callback=_ok,
            )

        elif idx == 2:
            self._sig.status.emit('Actuating servo (push)…')
            hold = self._hold_time.value()

            def _after_push(ok, msg):
                if not ok:
                    self._sig.status.emit(f'Push FAILED: {msg}')
                    return

                def _return():
                    self._sig.status.emit(
                        f'Holding at push angle for {hold:.1f} s…')
                    time.sleep(hold)
                    self._ros.call_set_servo(
                        servo_id=servo_id,
                        angle_deg=neutral,
                        callback=lambda ok2, msg2: (
                            self._sig.status.emit(
                                f'{"Servo returned" if ok2 else "Return FAILED"}: {msg2}'),
                            self._sig.step_done.emit() if ok2 else None,
                        ),
                    )

                threading.Thread(target=_return, daemon=True).start()

            self._ros.call_set_servo(servo_id=servo_id, angle_deg=push,
                                     callback=_after_push)

    def _advance_step(self):
        self._current_step += 1
        if self._current_step >= len(STEPS):
            self._step_lbl.setText('Complete ✓')
            self._status_lbl.setText('Process 1 complete.')
            self._running = False
            return
        self._set_step_label(self._current_step)
        if self._running:  # auto mode — wait step delay then continue
            delay = self._step_delay.value()
            if delay > 0:
                def _delayed():
                    time.sleep(delay)
                    self._exec_step(self._current_step)
                threading.Thread(target=_delayed, daemon=True).start()
            else:
                self._exec_step(self._current_step)

    def _run_next_step(self):
        if self._current_step >= len(STEPS):
            return
        self._set_step_label(self._current_step)
        self._exec_step(self._current_step)

    def _run_auto(self):
        self._reset()
        self._running = True
        self._set_step_label(0)
        self._exec_step(0)
