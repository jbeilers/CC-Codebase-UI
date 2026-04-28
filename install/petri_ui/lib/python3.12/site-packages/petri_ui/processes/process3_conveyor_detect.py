"""
Process 3 — Conveyor Run & Timed Stop
=======================================
Starts the selected conveyor belt, runs it for a set duration,
then stops it automatically. Gantry is not moved.
"""
import threading

from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGroupBox,
    QPushButton, QLabel, QDoubleSpinBox,
    QRadioButton, QButtonGroup,
)
from PyQt5.QtCore import Qt, pyqtSignal, QObject

from petri_ui.widgets.estop_button import EStopButton

_CONVEYOR_MOTOR = {'back': 0, 'front': 1}


class _Signals(QObject):
    status = pyqtSignal(str)


class Process3Page(QWidget):

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros       = ros_client
        self._sig       = _Signals()
        self._stop_flag = threading.Event()
        self._build_ui()

        self._sig.status.connect(self._status_lbl.setText)

    def _build_ui(self):
        root = QVBoxLayout(self)
        root.setSpacing(10)

        # ── Side selector ─────────────────────────────────────────────
        side_group = QGroupBox('Conveyor to Activate')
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
        self._conv_speed = self._spinbox(pg, 'Conveyor speed (%):', 50.0, 1.0, 100.0)
        self._duration   = self._spinbox(pg, 'Run duration (s):',    5.0, 0.1, 120.0)
        root.addWidget(param_group)

        # ── Controls ──────────────────────────────────────────────────
        ctrl_row = QHBoxLayout()
        self._run_btn  = QPushButton('Run')
        self._stop_btn = QPushButton('Stop')
        self._run_btn.setMinimumHeight(44)
        self._stop_btn.setMinimumHeight(44)
        self._run_btn.setStyleSheet(
            'background-color: #27ae60; color: white; font-weight: bold;')
        self._stop_btn.setStyleSheet(
            'background-color: #7f8c8d; color: white; font-weight: bold;')
        ctrl_row.addWidget(self._run_btn)
        ctrl_row.addWidget(self._stop_btn)
        root.addLayout(ctrl_row)

        # ── Status ────────────────────────────────────────────────────
        self._status_lbl = QLabel('Ready.')
        self._status_lbl.setAlignment(Qt.AlignCenter)
        self._status_lbl.setWordWrap(True)
        self._status_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        root.addWidget(self._status_lbl)

        root.addStretch()
        root.addWidget(EStopButton(self._ros))

        self._run_btn.clicked.connect(self._run)
        self._stop_btn.clicked.connect(self._stop)

    # ── Helpers ──────────────────────────────────────────────────────

    def _spinbox(self, layout, label, default, lo, hi):
        row = QHBoxLayout()
        row.addWidget(QLabel(label))
        sb = QDoubleSpinBox()
        sb.setRange(lo, hi)
        sb.setValue(default)
        sb.setDecimals(1)
        sb.setSingleStep(0.5)
        row.addWidget(sb)
        layout.addLayout(row)
        return sb

    def _side(self) -> str:
        return 'back' if self._side_btns.checkedId() == 0 else 'front'

    # ── Main sequence ────────────────────────────────────────────────

    def _run(self):
        self._stop_flag.clear()
        threading.Thread(target=self._run_thread, daemon=True).start()

    def _stop(self):
        self._stop_flag.set()
        side = self._side()
        self._ros.call_set_dc_motor(
            motor_id=_CONVEYOR_MOTOR[side], speed_pct=0.0, mode='stop')
        self._sig.status.emit('Stopped by user.')

    def _run_thread(self):
        side     = self._side()
        motor_id = _CONVEYOR_MOTOR[side]
        speed    = self._conv_speed.value() / 100.0
        duration = self._duration.value()

        # Start conveyor
        self._sig.status.emit(f'Conveyor ({side}) running for {duration:.1f} s…')
        self._ros.call_set_dc_motor(motor_id=motor_id, speed_pct=speed, mode='fwd')

        # Wait for duration (check stop flag every 100 ms)
        elapsed = 0.0
        while elapsed < duration and not self._stop_flag.is_set():
            self._stop_flag.wait(timeout=0.1)
            elapsed += 0.1
            remaining = max(0.0, duration - elapsed)
            self._sig.status.emit(
                f'Conveyor ({side}) running… {remaining:.1f} s remaining')

        if self._stop_flag.is_set():
            return

        # Stop conveyor
        self._ros.call_set_dc_motor(motor_id=motor_id, speed_pct=0.0, mode='stop')
        self._sig.status.emit('Done.')
