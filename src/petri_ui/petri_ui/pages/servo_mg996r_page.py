from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGridLayout,
    QPushButton, QDoubleSpinBox, QLabel, QGroupBox,
    QButtonGroup, QRadioButton,
)
from PyQt5.QtCore import Qt


class ServoMG996RPage(QWidget):
    """Test MG996R PWM servos 1–4."""

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._build_ui()

    def _build_ui(self):
        layout = QVBoxLayout(self)
        layout.setSpacing(12)

        # ---- Servo selector ----
        sel_group = QGroupBox('Select Servo')
        sel_layout = QHBoxLayout(sel_group)
        self._servo_btns = QButtonGroup(self)
        for i in range(4):
            rb = QRadioButton(f'Servo {i + 1}')
            if i == 0:
                rb.setChecked(True)
            self._servo_btns.addButton(rb, i)
            sel_layout.addWidget(rb)
        layout.addWidget(sel_group)

        # ---- Parameters ----
        param_group = QGroupBox('Parameters')
        param_grid = QGridLayout(param_group)

        param_grid.addWidget(QLabel('Target angle (°):'), 0, 0)
        self._angle_spin = QDoubleSpinBox()
        self._angle_spin.setRange(0.0, 180.0)
        self._angle_spin.setValue(90.0)
        self._angle_spin.setSingleStep(5.0)
        self._angle_spin.setDecimals(1)
        param_grid.addWidget(self._angle_spin, 0, 1)

        param_grid.addWidget(QLabel('Step size (°):'), 1, 0)
        self._step_spin = QDoubleSpinBox()
        self._step_spin.setRange(1.0, 45.0)
        self._step_spin.setValue(5.0)
        self._step_spin.setSingleStep(1.0)
        self._step_spin.setDecimals(1)
        param_grid.addWidget(self._step_spin, 1, 1)

        layout.addWidget(param_group)

        # ---- Action buttons ----
        btn_set    = QPushButton('Set Angle')
        btn_centre = QPushButton('Centre (90°)')
        btn_min    = QPushButton('Min (0°)')
        btn_max    = QPushButton('Max (180°)')
        btn_step_p = QPushButton('Step +')
        btn_step_m = QPushButton('Step −')
        btn_sweep  = QPushButton('Auto-Sweep (0° → 90° → 180° → 0°)')

        for btn in (btn_set, btn_centre, btn_min, btn_max, btn_step_p, btn_step_m):
            btn.setMinimumHeight(40)
        btn_sweep.setMinimumHeight(40)

        btn_set.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')

        grid = QGridLayout()
        grid.addWidget(btn_set,    0, 0, 1, 2)
        grid.addWidget(btn_step_m, 1, 0)
        grid.addWidget(btn_step_p, 1, 1)
        grid.addWidget(btn_min,    2, 0)
        grid.addWidget(btn_centre, 2, 1)
        grid.addWidget(btn_max,    3, 0, 1, 2)
        grid.addWidget(btn_sweep,  4, 0, 1, 2)
        layout.addLayout(grid)

        # ---- Status ----
        self._status_label = QLabel('Status: —')
        self._status_label.setAlignment(Qt.AlignCenter)
        layout.addWidget(self._status_label)

        layout.addStretch()

        # ---- Connections ----
        btn_set.clicked.connect(self._set_angle)
        btn_centre.clicked.connect(lambda: self._send(90.0))
        btn_min.clicked.connect(lambda: self._send(0.0))
        btn_max.clicked.connect(lambda: self._send(180.0))
        btn_step_p.clicked.connect(lambda: self._step(+1))
        btn_step_m.clicked.connect(lambda: self._step(-1))
        btn_sweep.clicked.connect(self._auto_sweep)

    def _selected_id(self) -> int:
        return self._servo_btns.checkedId()

    def _send(self, angle: float):
        self._angle_spin.setValue(angle)
        self._status_label.setText(f'Setting {angle:.1f}°…')
        self._ros.call_set_servo(
            self._selected_id(), angle,
            callback=self._on_result,
        )

    def _set_angle(self):
        self._send(self._angle_spin.value())

    def _step(self, sign: int):
        new_angle = max(0.0, min(180.0,
                                  self._angle_spin.value() + sign * self._step_spin.value()))
        self._send(new_angle)

    def _auto_sweep(self):
        angles = [0.0, 90.0, 180.0, 0.0]
        self._status_label.setText('Auto-sweep in progress…')

        def sweep_next(idx, ok, msg):
            if not ok:
                self._status_label.setText(f'Sweep failed at step {idx}: {msg}')
                return
            if idx >= len(angles):
                self._status_label.setText('Sweep complete.')
                return
            self._ros.call_set_servo(
                self._selected_id(), angles[idx],
                callback=lambda o, m: sweep_next(idx + 1, o, m),
            )

        sweep_next(0, True, '')

    def _on_result(self, success: bool, message: str):
        self._status_label.setText(f'{"OK" if success else "FAIL"}: {message}')
