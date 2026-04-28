"""
Process 6 — Callus Transfer
=============================
Iterates through the back dish callus list and transfers each callus
to the next empty grid position in the front dish.

Source (donor):      back_dish.remaining_calluses
Destination (recip): front_dish.empty_grid_positions

Per-callus step sequence:
  1. Open tweezers (MG996R servo 3 → open angle)
  2. Move gantry over callus
  3. Lower STS3215 to tweezer lower angle
  4. Clamp tweezers (servo 3 → clamp angle)
  5. Lift STS3215 to global home angle
  6. Move gantry over grid position
  7. Lower STS3215 to tweezer lower angle
  8. Unclamp tweezers (servo 3 → open angle)
  9. Lift STS3215 to global home angle
  10. Update session state; repeat or stop

Stop conditions (each shown with a distinct message):
  • Specified count reached
  • Donor dish exhausted (no more calluses)
  • Recipient dish full (no more grid spots)
"""
import threading
import time

from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGroupBox,
    QPushButton, QLabel, QDoubleSpinBox, QSpinBox,
    QRadioButton, QButtonGroup,
)
from PyQt5.QtCore import Qt, pyqtSignal, QObject

from petri_ui.session_state import SessionState
from petri_ui.widgets.estop_button import EStopButton

_TWEEZER_SERVO = 3   # MG996R servo_id (0-indexed) → MG996R_4 pin / "Servo 4" in test UI


class _Signals(QObject):
    status   = pyqtSignal(str)
    progress = pyqtSignal(int, int)   # done, total
    finished = pyqtSignal(str)        # stop reason message
    need_confirm = pyqtSignal()       # manual mode: ask user to continue


class Process6Page(QWidget):

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._sig = _Signals()
        self._stop_flag = threading.Event()
        self._confirm_event = threading.Event()
        self._transfer_thread: threading.Thread | None = None
        self._build_ui()

        self._sig.status.connect(self._status_lbl.setText)
        self._sig.progress.connect(self._update_progress)
        self._sig.finished.connect(self._on_finished)
        self._sig.need_confirm.connect(self._on_need_confirm)

    def _build_ui(self):
        root = QVBoxLayout(self)
        root.setSpacing(10)

        # ── Parameters ────────────────────────────────────────────────
        param_group = QGroupBox('Parameters')
        pg = QVBoxLayout(param_group)
        self._transfer_count = self._ispinbox(pg, 'Max transfers:', 1, 1, 9999)
        self._sts_lower   = self._spinbox(pg, 'STS tweezer lower angle (°):',  45.0, -360.0, 360.0)
        self._open_angle  = self._spinbox(pg, 'Tweezer open angle (°):',         0.0, 0.0, 180.0)
        self._clamp_angle = self._spinbox(pg, 'Tweezer clamp angle (°):',       60.0, 0.0, 180.0)
        self._sts_settle  = self._spinbox(pg, 'STS settle time (s):',            1.5, 0.1,  10.0)
        root.addWidget(param_group)

        # ── Mode ──────────────────────────────────────────────────────
        mode_group = QGroupBox('Mode')
        ml = QHBoxLayout(mode_group)
        self._mode_btns = QButtonGroup(self)
        for i, name in enumerate(('Auto', 'Manual confirmation after each transfer')):
            rb = QRadioButton(name)
            if i == 0:
                rb.setChecked(True)
            self._mode_btns.addButton(rb, i)
            ml.addWidget(rb)
        root.addWidget(mode_group)

        # ── Progress ──────────────────────────────────────────────────
        self._progress_lbl = QLabel('Transferred: 0 / 0')
        self._progress_lbl.setAlignment(Qt.AlignCenter)
        self._progress_lbl.setStyleSheet('font-size: 13px; color: #ddd;')
        root.addWidget(self._progress_lbl)

        self._remain_lbl = QLabel('Back calluses remaining: —  |  Front grid spots empty: —')
        self._remain_lbl.setAlignment(Qt.AlignCenter)
        self._remain_lbl.setStyleSheet('font-size: 11px; color: #aaa;')
        root.addWidget(self._remain_lbl)

        # ── Controls ──────────────────────────────────────────────────
        ctrl_row = QHBoxLayout()
        self._start_btn    = QPushButton('Start')
        self._continue_btn = QPushButton('Continue →')
        self._stop_btn     = QPushButton('Stop')

        for btn in (self._start_btn, self._continue_btn, self._stop_btn):
            btn.setMinimumHeight(44)

        self._start_btn.setStyleSheet(
            'background-color: #27ae60; color: white; font-weight: bold;')
        self._continue_btn.setStyleSheet(
            'background-color: #2980b9; color: white; font-weight: bold;')
        self._stop_btn.setStyleSheet(
            'background-color: #7f8c8d; color: white; font-weight: bold;')

        self._continue_btn.setVisible(False)
        ctrl_row.addWidget(self._start_btn)
        ctrl_row.addWidget(self._continue_btn)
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

        self._start_btn.clicked.connect(self._start)
        self._continue_btn.clicked.connect(self._continue_transfer)
        self._stop_btn.clicked.connect(lambda: self._stop_flag.set())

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

    # ── UI callbacks ─────────────────────────────────────────────────

    def _update_progress(self, done: int, total: int):
        s = SessionState.instance()
        self._progress_lbl.setText(f'Transferred: {done} / {total}')
        self._remain_lbl.setText(
            f'Back calluses remaining: {len(s.back_dish.remaining_calluses)}  |  '
            f'Front grid spots empty: {len(s.front_dish.empty_grid_positions)}')

    def _on_finished(self, reason: str):
        self._status_lbl.setText(reason)
        self._status_lbl.setStyleSheet('color: #2ecc71; font-weight: bold; font-size: 12px;')
        self._continue_btn.setVisible(False)

    def _on_need_confirm(self):
        self._continue_btn.setVisible(True)
        self._sig.status.emit('Transfer complete. Press Continue for next callus.')

    def _continue_transfer(self):
        self._continue_btn.setVisible(False)
        self._confirm_event.set()

    # ── Transfer execution ────────────────────────────────────────────

    def _start(self):
        s = SessionState.instance()
        if not s.back_dish.scanned or not s.front_dish.scanned:
            self._sig.status.emit(
                'Both sides must be scanned (Process 4) before transferring.')
            return
        self._stop_flag.clear()
        self._confirm_event.clear()
        self._status_lbl.setStyleSheet('color: #aaa; font-size: 12px;')
        threading.Thread(target=self._transfer_thread_fn, daemon=True).start()

    def _call_sync(self, fn, *args, **kwargs) -> bool:
        """Call a ros_client method synchronously; returns True on success."""
        done = threading.Event()
        result = [False]

        def _cb(ok, msg):
            result[0] = ok
            self._sig.status.emit(f'{"OK" if ok else "FAIL"}: {msg}')
            done.set()

        kwargs['callback'] = _cb
        fn(*args, **kwargs)
        done.wait(timeout=10.0)
        return result[0]

    def _wait_for_gantry(self, timeout: float = 30.0) -> bool:
        """Block until gantry_moving goes False. Returns False on stop/fault/timeout."""
        from petri_interfaces.msg import MachineState as MS
        # Short initial delay so the move command has time to reach the firmware
        # and flip gantry_moving to True before we start polling.
        time.sleep(0.3)
        t0 = time.time()
        while time.time() - t0 < timeout:
            if self._stop_flag.is_set():
                return False
            state = self._ros.get_latest_state()
            if state is not None:
                if state.status in (MS.STATUS_FAULT, MS.STATUS_ESTOP):
                    return False
                if not state.gantry_moving:
                    return True
            time.sleep(0.1)
        self._sig.status.emit('Warning: gantry idle wait timed out — continuing')
        return True

    def _move_and_wait(self, x: float, y: float) -> bool:
        """Send gantry move and block until physically complete."""
        if not self._call_sync(self._ros.call_move_gantry, x, y):
            return False
        return self._wait_for_gantry()

    def _transfer_thread_fn(self):
        s         = SessionState.instance()
        max_count = self._transfer_count.value()
        manual    = self._mode_btns.checkedId() == 1
        home_sts  = s.home_sts_angle or 0.0
        done_count = 0

        while not self._stop_flag.is_set():
            calluses = s.back_dish.remaining_calluses
            grid_pts = s.front_dish.empty_grid_positions

            if done_count >= max_count:
                self._sig.finished.emit(
                    f'Transfer complete: {done_count} callus(es) transferred.')
                break
            if not calluses:
                self._sig.finished.emit(
                    f'Donor dish exhausted: {done_count} callus(es) transferred.')
                break
            if not grid_pts:
                self._sig.finished.emit(
                    f'Recipient dish full: {done_count} callus(es) transferred.')
                break

            callus   = calluses[0]
            grid_pos = grid_pts[0]

            # Callus and grid positions are relative to each dish's centre
            callus_abs_x = s.back_dish.center_x + callus.x
            callus_abs_y = s.back_dish.center_y + callus.y
            grid_abs_x   = s.front_dish.center_x + grid_pos.x
            grid_abs_y   = s.front_dish.center_y + grid_pos.y

            self._sig.status.emit(
                f'Transfer {done_count + 1}: '
                f'callus Δ({callus.x:.1f},{callus.y:.1f}) → '
                f'abs ({callus_abs_x:.1f},{callus_abs_y:.1f})  |  '
                f'grid Δ({grid_pos.x:.1f},{grid_pos.y:.1f}) → '
                f'abs ({grid_abs_x:.1f},{grid_abs_y:.1f})')

            settle = self._sts_settle.value()

            # Step 1: Open tweezers
            self._sig.status.emit(
                f'Step 1: Open tweezers → {self._open_angle.value():.1f}°')
            if not self._call_sync(self._ros.call_set_servo,
                                   servo_id=_TWEEZER_SERVO,
                                   angle_deg=self._open_angle.value()):
                self._sig.status.emit('Step 1 FAILED — aborting')
                break

            # Step 2: Move over callus — wait for gantry to physically arrive
            self._sig.status.emit(
                f'Step 2: Moving to callus ({callus_abs_x:.1f}, {callus_abs_y:.1f})…')
            if not self._move_and_wait(callus_abs_x, callus_abs_y):
                self._sig.status.emit('Step 2 FAILED — aborting')
                break
            if self._stop_flag.is_set(): break

            # Step 3: Lower STS — wait for servo to reach position
            self._sig.status.emit(
                f'Step 3: Lower STS → {self._sts_lower.value():.1f}°')
            if not self._call_sync(self._ros.call_set_servo,
                                   servo_id=4, angle_deg=self._sts_lower.value()):
                self._sig.status.emit('Step 3 FAILED — aborting')
                break
            time.sleep(settle)

            # Step 4: Clamp
            self._sig.status.emit(
                f'Step 4: Clamp tweezers → {self._clamp_angle.value():.1f}°')
            if not self._call_sync(self._ros.call_set_servo,
                                   servo_id=_TWEEZER_SERVO,
                                   angle_deg=self._clamp_angle.value()):
                self._sig.status.emit('Step 4 FAILED — aborting')
                break

            # Step 5: Lift — wait for STS to clear before moving gantry
            self._sig.status.emit(
                f'Step 5: Lift STS → {home_sts:.1f}°')
            if not self._call_sync(self._ros.call_set_servo,
                                   servo_id=4, angle_deg=home_sts):
                self._sig.status.emit('Step 5 FAILED — aborting')
                break
            time.sleep(settle)

            # Step 6: Move over grid position — wait for gantry to physically arrive
            self._sig.status.emit(
                f'Step 6: Moving to grid ({grid_abs_x:.1f}, {grid_abs_y:.1f})…')
            if not self._move_and_wait(grid_abs_x, grid_abs_y):
                self._sig.status.emit('Step 6 FAILED — aborting')
                break
            if self._stop_flag.is_set(): break

            # Step 7: Lower STS — wait for servo to reach position
            self._sig.status.emit(
                f'Step 7: Lower STS → {self._sts_lower.value():.1f}°')
            if not self._call_sync(self._ros.call_set_servo,
                                   servo_id=4, angle_deg=self._sts_lower.value()):
                self._sig.status.emit('Step 7 FAILED — aborting')
                break
            time.sleep(settle)

            # Step 8: Unclamp
            self._sig.status.emit(
                f'Step 8: Unclamp tweezers → {self._open_angle.value():.1f}°')
            if not self._call_sync(self._ros.call_set_servo,
                                   servo_id=_TWEEZER_SERVO,
                                   angle_deg=self._open_angle.value()):
                self._sig.status.emit('Step 8 FAILED — aborting')
                break

            # Step 9: Lift — wait for STS to clear before next move
            self._sig.status.emit(
                f'Step 9: Lift STS → {home_sts:.1f}°')
            if not self._call_sync(self._ros.call_set_servo,
                                   servo_id=4, angle_deg=home_sts):
                self._sig.status.emit('Step 9 FAILED — aborting')
                break
            time.sleep(settle)

            # Update session state
            callus.transferred = True
            grid_pos.filled = True
            done_count += 1
            self._sig.progress.emit(done_count, max_count)

            if manual and not self._stop_flag.is_set():
                self._sig.need_confirm.emit()
                self._confirm_event.clear()
                self._confirm_event.wait()

        # Return to global origin
        self._sig.status.emit('Returning to origin…')
        self._move_and_wait(s.home_x or 0.0, s.home_y or 0.0)
