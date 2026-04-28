from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGridLayout,
    QPushButton, QDoubleSpinBox, QLabel, QGroupBox,
    QButtonGroup, QRadioButton,
)
from PyQt5.QtCore import Qt


class DCMotorPage(QWidget):
    """Test DC motors A and B via L298N H-bridge."""

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._build_ui()

    def _build_ui(self):
        layout = QVBoxLayout(self)
        layout.setSpacing(12)

        # ---- Motor selector ----
        sel_group = QGroupBox('Select Motor')
        sel_layout = QHBoxLayout(sel_group)
        self._motor_btns = QButtonGroup(self)
        for i, name in enumerate(['Motor A', 'Motor B', 'Both']):
            rb = QRadioButton(name)
            if i == 0:
                rb.setChecked(True)
            self._motor_btns.addButton(rb, i)
            sel_layout.addWidget(rb)
        layout.addWidget(sel_group)

        # ---- Parameters ----
        param_group = QGroupBox('Parameters')
        param_layout = QHBoxLayout(param_group)
        param_layout.addWidget(QLabel('Speed (%):'))
        self._speed_spin = QDoubleSpinBox()
        self._speed_spin.setRange(0.0, 100.0)
        self._speed_spin.setValue(16.0)   # ≈40/255 from test_dc_motors defaults
        self._speed_spin.setSingleStep(5.0)
        self._speed_spin.setDecimals(0)
        param_layout.addWidget(self._speed_spin)
        layout.addWidget(param_group)

        # ---- Action buttons ----
        btn_fwd   = QPushButton('Forward →')
        btn_rev   = QPushButton('← Reverse')
        btn_stop  = QPushButton('Stop (coast)')
        btn_brake = QPushButton('Brake')

        for btn in (btn_fwd, btn_rev, btn_stop, btn_brake):
            btn.setMinimumHeight(48)

        btn_fwd.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')
        btn_rev.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')
        btn_brake.setStyleSheet('background-color: #b03030; color: white; font-weight: bold;')

        grid = QGridLayout()
        grid.addWidget(btn_fwd,   0, 0)
        grid.addWidget(btn_rev,   0, 1)
        grid.addWidget(btn_stop,  1, 0)
        grid.addWidget(btn_brake, 1, 1)
        layout.addLayout(grid)

        # ---- Status ----
        self._status_label = QLabel('Status: —')
        self._status_label.setAlignment(Qt.AlignCenter)
        layout.addWidget(self._status_label)

        layout.addStretch()

        # ---- Connections ----
        btn_fwd.clicked.connect(lambda: self._send('fwd'))
        btn_rev.clicked.connect(lambda: self._send('rev'))
        btn_stop.clicked.connect(lambda: self._send('coast'))
        btn_brake.clicked.connect(lambda: self._send('brake'))

    def _speed_pct(self) -> float:
        return self._speed_spin.value() / 100.0

    def _send(self, mode: str):
        sel = self._motor_btns.checkedId()
        ids = [0, 1] if sel == 2 else [sel]
        self._status_label.setText(f'Sending {mode}…')

        def after(ok, msg):
            self._status_label.setText(f'{"OK" if ok else "FAIL"}: {msg}')

        for motor_id in ids:
            self._ros.call_set_dc_motor(
                motor_id=motor_id,
                speed_pct=self._speed_pct(),
                mode=mode,
                callback=after,
            )
