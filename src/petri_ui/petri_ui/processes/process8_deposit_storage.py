"""
Process 8 — Deposit to Storage
================================
Moves the petri dish from the conveyor into the stacker.

Lead screw mapping (stacker platform):
  Back  → Device 2 Screw 1  (id 2)
  Front → Device 2 Screw 2  (id 3)

Motor mapping (conveyor):
  Back  → Motor A (id 0)
  Front → Motor B (id 1)

Phase 1 — Manual platform positioning (always runs first):
  User jogs the stacker platform up/down until satisfied, then
  presses "Ready to Deposit" to proceed.

Phase 2 — Deposit sequence (auto or step-by-step):
  Step 1: Run conveyor forward for specified duration
  Step 2: Lower platform by specified distance
  Process ends; platform stays at new position.
"""
import threading
import time

from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGroupBox, QFrame,
    QPushButton, QLabel, QDoubleSpinBox, QSpinBox,
    QRadioButton, QButtonGroup,
)
from PyQt5.QtCore import Qt, pyqtSignal, QObject

from petri_ui.widgets.estop_button import EStopButton

_SCREW_ID   = {'back': 2, 'front': 3}   # Back→Device 2 Screw 1 (id 2), Front→Device 2 Screw 2 (id 3)
_MOTOR_ID   = {'back': 0, 'front': 1}   # Motor A = back, Motor B = front

DEPOSIT_STEPS = [
    ('Step 1', 'Run conveyor forward for specified duration'),
    ('Step 2', 'Lower stacker platform by specified distance'),
]


class _Signals(QObject):
    status    = pyqtSignal(str)
    step_done = pyqtSignal()
    finished  = pyqtSignal()


class Process8Page(QWidget):

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._sig = _Signals()
        self._in_phase2 = False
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

        # ── Phase 1: Manual jog ───────────────────────────────────────
        jog_group = QGroupBox('Phase 1 — Manual Platform Positioning')
        jg = QVBoxLayout(jog_group)

        jg.addWidget(QLabel('Jog the stacker platform to the desired starting height:'))

        step_row = QHBoxLayout()
        step_row.addWidget(QLabel('Jog step (mm):'))
        self._jog_step = QDoubleSpinBox()
        self._jog_step.setRange(0.1, 50.0)
        self._jog_step.setValue(5.0)
        self._jog_step.setDecimals(1)
        step_row.addWidget(self._jog_step)
        step_row.addStretch()
        jg.addLayout(step_row)

        jog_btn_row = QHBoxLayout()
        self._jog_up_btn   = QPushButton('▲ Up')
        self._jog_down_btn = QPushButton('▼ Down')
        for btn in (self._jog_up_btn, self._jog_down_btn):
            btn.setMinimumHeight(48)
            btn.setStyleSheet(
                'background-color: #2c3e50; color: white; '
                'font-weight: bold; font-size: 14px;')
            jog_btn_row.addWidget(btn)
        jg.addLayout(jog_btn_row)

        self._jog_status_lbl = QLabel('—')
        self._jog_status_lbl.setAlignment(Qt.AlignCenter)
        self._jog_status_lbl.setStyleSheet('color: #aaa; font-size: 11px;')
        jg.addWidget(self._jog_status_lbl)

        sep = QFrame()
        sep.setFrameShape(QFrame.HLine)
        jg.addWidget(sep)

        self._ready_btn = QPushButton('✔  Ready to Deposit — Proceed to Phase 2')
        self._ready_btn.setMinimumHeight(44)
        self._ready_btn.setStyleSheet(
            'background-color: #27ae60; color: white; font-weight: bold;')
        jg.addWidget(self._ready_btn)
        root.addWidget(jog_group)

        # ── Phase 2: Deposit parameters ───────────────────────────────
        self._phase2_group = QGroupBox('Phase 2 — Deposit Parameters')
        p2g = QVBoxLayout(self._phase2_group)
        self._conv_speed    = self._spinbox(p2g, 'Conveyor speed (%):',          50.0,  1.0, 100.0)
        self._conv_duration = self._ispinbox(p2g,'Conveyor run duration (ms):', 2000,   100, 30000)
        self._platform_dist = self._spinbox(p2g, 'Platform lower distance (mm):',10.0,  0.1, 200.0)
        self._platform_speed= self._spinbox(p2g, 'Platform lower speed (mm/s):',  5.0,  0.5,  50.0)
        self._phase2_group.setEnabled(False)

        mode_row = QHBoxLayout()
        mode_row.addWidget(QLabel('Deposit mode:'))
        self._mode_btns = QButtonGroup(self)
        for i, name in enumerate(('Auto', 'Step-by-Step')):
            rb = QRadioButton(name)
            if i == 0:
                rb.setChecked(True)
            self._mode_btns.addButton(rb, i)
            mode_row.addWidget(rb)
        p2g.addLayout(mode_row)
        self._mode_btns.buttonClicked.connect(self._on_mode_change)
        root.addWidget(self._phase2_group)

        # ── Phase 2 controls ──────────────────────────────────────────
        self._step_lbl = QLabel('—')
        self._step_lbl.setAlignment(Qt.AlignCenter)
        self._step_lbl.setStyleSheet('font-weight: bold; color: #ddd; font-size: 13px;')
        root.addWidget(self._step_lbl)

        ctrl_row = QHBoxLayout()
        self._run_btn  = QPushButton('Run Deposit')
        self._next_btn = QPushButton('Next Step →')
        self._reset_btn = QPushButton('Reset')
        for btn in (self._run_btn, self._next_btn, self._reset_btn):
            btn.setMinimumHeight(44)
        self._run_btn.setStyleSheet(
            'background-color: #27ae60; color: white; font-weight: bold;')
        self._next_btn.setStyleSheet(
            'background-color: #2980b9; color: white; font-weight: bold;')
        self._run_btn.setEnabled(False)
        self._next_btn.setEnabled(False)
        ctrl_row.addWidget(self._run_btn)
        ctrl_row.addWidget(self._next_btn)
        ctrl_row.addWidget(self._reset_btn)
        root.addLayout(ctrl_row)

        # ── Status ────────────────────────────────────────────────────
        self._status_lbl = QLabel('Jog the platform to desired height, then press Ready.')
        self._status_lbl.setAlignment(Qt.AlignCenter)
        self._status_lbl.setWordWrap(True)
        self._status_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        root.addWidget(self._status_lbl)

        root.addStretch()
        root.addWidget(EStopButton(self._ros))

        # ── Connections ───────────────────────────────────────────────
        self._jog_up_btn.clicked.connect(lambda: self._jog(True))
        self._jog_down_btn.clicked.connect(lambda: self._jog(False))
        self._ready_btn.clicked.connect(self._enter_phase2)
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

    def _on_mode_change(self):
        auto = self._mode_btns.checkedId() == 0
        self._run_btn.setVisible(auto)
        self._next_btn.setVisible(not auto)

    # ── Phase 1: Jog ─────────────────────────────────────────────────

    def _jog(self, up: bool):
        side     = self._side()
        screw_id = _SCREW_ID[side]
        dist     = self._jog_step.value()
        direction = 'Up' if up else 'Down'
        self._jog_status_lbl.setText(f'Jogging {direction} {dist:.1f} mm…')
        self._ros.call_move_lead_screw(
            screw_id=screw_id,
            dist_mm=dist,
            direction_up=up,
            speed_mm_s=5.0,
            callback=lambda ok, msg: self._jog_status_lbl.setText(
                f'{"OK" if ok else "FAIL"}: {msg}'),
        )

    def _enter_phase2(self):
        self._phase2_group.setEnabled(True)
        self._run_btn.setEnabled(True)
        self._next_btn.setEnabled(True)
        self._status_lbl.setText('Phase 2 ready. Configure parameters and run.')

    # ── Phase 2: Deposit ─────────────────────────────────────────────

    def _reset(self):
        self._current_step = 0
        self._running = False
        self._step_lbl.setText('—')
        self._status_lbl.setText('Reset.')

    def _set_step_display(self, idx):
        if idx < len(DEPOSIT_STEPS):
            num, desc = DEPOSIT_STEPS[idx]
            self._step_lbl.setText(f'{num}: {desc}')
        else:
            self._step_lbl.setText('Complete')

    def _advance_step(self):
        self._current_step += 1
        if self._current_step >= len(DEPOSIT_STEPS):
            self._sig.finished.emit()
            return
        self._set_step_display(self._current_step)
        if self._running:
            self._exec_step(self._current_step)

    def _on_finished(self):
        self._running = False
        self._step_lbl.setText('Complete ✓')
        self._status_lbl.setText('Deposit complete. Platform left at new position.')
        self._status_lbl.setStyleSheet('color: #2ecc71; font-size: 12px;')

    def _run_next_step(self):
        if self._current_step >= len(DEPOSIT_STEPS):
            return
        self._set_step_display(self._current_step)
        self._exec_step(self._current_step)

    def _run_auto(self):
        self._reset()
        self._running = True
        self._set_step_display(0)
        self._exec_step(0)

    def _exec_step(self, idx):
        side     = self._side()
        screw_id = _SCREW_ID[side]
        motor_id = _MOTOR_ID[side]

        def _ok(ok, msg):
            self._sig.status.emit(f'{"OK" if ok else "FAIL"}: {msg}')
            if ok:
                self._sig.step_done.emit()

        if idx == 0:
            # Run conveyor for specified duration in a background thread
            speed = self._conv_speed.value() / 100.0
            dur_ms = self._conv_duration.value()
            self._sig.status.emit(f'Running conveyor for {dur_ms} ms…')

            def _run_conveyor():
                done = threading.Event()
                self._ros.call_set_dc_motor(
                    motor_id=motor_id, speed_pct=speed, mode='fwd',
                    callback=lambda ok, msg: done.set())
                done.wait(timeout=5.0)
                time.sleep(dur_ms / 1000.0)
                stop_done = threading.Event()
                self._ros.call_set_dc_motor(
                    motor_id=motor_id, speed_pct=0.0, mode='stop',
                    callback=lambda ok, msg: (
                        self._sig.status.emit(f'Conveyor stopped.'),
                        self._sig.step_done.emit(),
                    ))

            threading.Thread(target=_run_conveyor, daemon=True).start()

        elif idx == 1:
            self._sig.status.emit(
                f'Lowering platform {self._platform_dist.value():.1f} mm…')
            self._ros.call_move_lead_screw(
                screw_id=screw_id,
                dist_mm=self._platform_dist.value(),
                direction_up=False,
                speed_mm_s=self._platform_speed.value(),
                callback=_ok,
            )
