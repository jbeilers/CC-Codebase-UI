from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QGridLayout,
    QPushButton, QDoubleSpinBox, QSpinBox, QLabel, QGroupBox,
)
from PyQt5.QtCore import Qt

STS_ID = 4   # servo_id for STS3215 in the SetServo service


class ServoSTSPage(QWidget):
    """Test the STS3215 smart servo (UART, id=4 in SetServo)."""

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._action_btns: list[QPushButton] = []
        self._build_ui()

    def _build_ui(self):
        layout = QVBoxLayout(self)
        layout.setSpacing(12)

        # ---- Parameters ----
        param_group = QGroupBox('Parameters')
        param_grid = QGridLayout(param_group)

        param_grid.addWidget(QLabel('Target angle (°):'), 0, 0)
        self._angle_spin = QDoubleSpinBox()
        self._angle_spin.setRange(-360.0, 360.0)
        self._angle_spin.setValue(0.0)
        self._angle_spin.setSingleStep(10.0)
        self._angle_spin.setDecimals(1)
        param_grid.addWidget(self._angle_spin, 0, 1)

        param_grid.addWidget(QLabel('Step (°):'), 1, 0)
        self._step_spin = QDoubleSpinBox()
        self._step_spin.setRange(1.0, 170.0)
        self._step_spin.setValue(10.0)
        self._step_spin.setSingleStep(5.0)
        self._step_spin.setDecimals(1)
        param_grid.addWidget(self._step_spin, 1, 1)

        param_grid.addWidget(QLabel('Speed (0=max):'), 2, 0)
        self._speed_spin = QSpinBox()
        self._speed_spin.setRange(0, 4095)
        self._speed_spin.setValue(300)
        self._speed_spin.setSingleStep(50)
        param_grid.addWidget(self._speed_spin, 2, 1)

        layout.addWidget(param_group)

        # ---- Action buttons ----
        btn_move     = QPushButton('Move to Angle')
        btn_home     = QPushButton('Go to Home (0°)')
        btn_step_p   = QPushButton('Step + (forward)')
        btn_step_m   = QPushButton('Step − (back)')
        btn_ping     = QPushButton('Ping Servo')
        btn_stop     = QPushButton('Stop (hold position)')
        btn_set_home = QPushButton('Set Home Here')

        self._action_btns = [
            btn_move, btn_home, btn_step_p, btn_step_m,
            btn_ping, btn_stop, btn_set_home,
        ]

        for btn in self._action_btns:
            btn.setMinimumHeight(40)

        btn_move.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')
        btn_stop.setStyleSheet('background-color: #b03030; color: white; font-weight: bold;')
        btn_set_home.setStyleSheet('background-color: #7d5fa0; color: white; font-weight: bold;')

        grid = QGridLayout()
        grid.addWidget(btn_move,     0, 0, 1, 2)
        grid.addWidget(btn_step_m,   1, 0)
        grid.addWidget(btn_step_p,   1, 1)
        grid.addWidget(btn_home,     2, 0)
        grid.addWidget(btn_stop,     2, 1)
        grid.addWidget(btn_ping,     3, 0, 1, 2)
        grid.addWidget(btn_set_home, 4, 0, 1, 2)
        layout.addLayout(grid)

        # ---- Status ----
        self._status_label = QLabel('Status: —')
        self._status_label.setAlignment(Qt.AlignCenter)
        self._status_label.setStyleSheet(
            'font-size: 13px; padding: 6px; border: 1px solid #555; border-radius: 4px;')
        layout.addWidget(self._status_label)

        layout.addStretch()

        # ---- Connections ----
        btn_move.clicked.connect(self._move)
        btn_home.clicked.connect(lambda: self._send(0.0))
        btn_step_p.clicked.connect(lambda: self._step(+1))
        btn_step_m.clicked.connect(lambda: self._step(-1))
        btn_stop.clicked.connect(self._stop)
        btn_ping.clicked.connect(self._ping)
        btn_set_home.clicked.connect(self._set_home)

    # ------------------------------------------------------------------
    # Button enable/disable helpers
    # ------------------------------------------------------------------

    def _set_busy(self, busy: bool):
        for btn in self._action_btns:
            btn.setEnabled(not busy)
        if busy:
            self._status_label.setStyleSheet(
                'font-size: 13px; padding: 6px; border: 1px solid #555; '
                'border-radius: 4px; color: #aaa;')
        else:
            self._status_label.setStyleSheet(
                'font-size: 13px; padding: 6px; border: 1px solid #555; border-radius: 4px;')

    # ------------------------------------------------------------------
    # Command helpers
    # ------------------------------------------------------------------

    def _send(self, angle: float):
        self._angle_spin.setValue(angle)
        self._status_label.setText(f'Moving to {angle:.1f}°…')
        self._set_busy(True)
        self._ros.call_set_servo(
            STS_ID, angle, speed=self._speed_spin.value(),
            callback=self._on_result,
        )

    def _move(self):
        self._send(self._angle_spin.value())

    def _step(self, sign: int):
        new_angle = max(-360.0, min(360.0,
                                    self._angle_spin.value() + sign * self._step_spin.value()))
        self._send(new_angle)

    def _stop(self):
        self._status_label.setText('Holding position…')
        self._set_busy(True)
        self._ros.call_set_servo(
            STS_ID, self._angle_spin.value(), speed=50,
            callback=self._on_result,
        )

    def _ping(self):
        self._status_label.setText('Pinging…')
        self._set_busy(True)
        self._ros.call_send_command(
            'ping_sts',
            callback=lambda ok, msg: self._on_result(
                ok,
                'STS3215 responding' if ok else msg,
            ),
        )

    def _set_home(self):
        self._status_label.setText('Setting home position…')
        self._set_busy(True)
        self._ros.call_set_servo_home(callback=self._on_result)

    def _on_result(self, success: bool, message: str):
        self._status_label.setText(f'{"OK" if success else "FAIL"}: {message}')
        self._set_busy(False)
