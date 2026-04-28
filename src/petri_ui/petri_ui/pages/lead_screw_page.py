from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QGridLayout,
    QPushButton, QDoubleSpinBox, QLabel, QGroupBox,
    QButtonGroup, QRadioButton,
)
from PyQt5.QtCore import Qt


class LeadScrewPage(QWidget):
    """Test individual lead screws — move up/down by a configurable distance."""

    SCREW_NAMES = [
        'Device 1 — Screw 1',
        'Device 1 — Screw 2',
        'Device 2 — Screw 1',
        'Device 2 — Screw 2',
    ]

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._build_ui()

    def _build_ui(self):
        layout = QVBoxLayout(self)
        layout.setSpacing(12)

        # ---- Screw selector ----
        sel_group = QGroupBox('Select Screw')
        sel_layout = QVBoxLayout(sel_group)
        self._screw_btns = QButtonGroup(self)
        for i, name in enumerate(self.SCREW_NAMES):
            rb = QRadioButton(name)
            if i == 0:
                rb.setChecked(True)
            self._screw_btns.addButton(rb, i)
            sel_layout.addWidget(rb)
        layout.addWidget(sel_group)

        # ---- Parameters ----
        param_group = QGroupBox('Parameters')
        param_grid = QGridLayout(param_group)

        param_grid.addWidget(QLabel('Distance (mm):'), 0, 0)
        self._dist_spin = QDoubleSpinBox()
        self._dist_spin.setRange(0.1, 200.0)
        self._dist_spin.setValue(15.0)
        self._dist_spin.setSingleStep(1.0)
        self._dist_spin.setDecimals(1)
        param_grid.addWidget(self._dist_spin, 0, 1)

        param_grid.addWidget(QLabel('Speed (mm/s):'), 1, 0)
        self._speed_spin = QDoubleSpinBox()
        self._speed_spin.setRange(0.1, 50.0)
        self._speed_spin.setValue(5.0)
        self._speed_spin.setSingleStep(0.5)
        self._speed_spin.setDecimals(1)
        param_grid.addWidget(self._speed_spin, 1, 1)

        layout.addWidget(param_group)

        # ---- Action buttons ----
        btn_up   = QPushButton('Move Up ↑')
        btn_down = QPushButton('Move Down ↓')
        btn_auto = QPushButton('Auto-Test (up → down)')

        for btn in (btn_up, btn_down, btn_auto):
            btn.setMinimumHeight(44)
        btn_up.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')
        btn_down.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')

        btn_layout = QGridLayout()
        btn_layout.addWidget(btn_up,   0, 0)
        btn_layout.addWidget(btn_down, 0, 1)
        btn_layout.addWidget(btn_auto, 1, 0, 1, 2)
        layout.addLayout(btn_layout)

        # ---- Status ----
        self._status_label = QLabel('Status: —')
        self._status_label.setAlignment(Qt.AlignCenter)
        layout.addWidget(self._status_label)

        layout.addStretch()

        # ---- Connections ----
        btn_up.clicked.connect(lambda: self._move(True))
        btn_down.clicked.connect(lambda: self._move(False))
        btn_auto.clicked.connect(self._auto_test)

    def _selected_id(self) -> int:
        return self._screw_btns.checkedId()

    def _move(self, up: bool):
        self._status_label.setText(f'Moving {"up" if up else "down"}…')
        self._ros.call_move_lead_screw(
            screw_id=self._selected_id(),
            dist_mm=self._dist_spin.value(),
            direction_up=up,
            speed_mm_s=self._speed_spin.value(),
            callback=self._on_result,
        )

    def _auto_test(self):
        self._status_label.setText('Auto-test: moving up…')
        def after_up(ok, msg):
            if ok:
                self._status_label.setText('Auto-test: moving down…')
                self._ros.call_move_lead_screw(
                    screw_id=self._selected_id(),
                    dist_mm=self._dist_spin.value(),
                    direction_up=False,
                    speed_mm_s=self._speed_spin.value(),
                    callback=self._on_result,
                )
            else:
                self._status_label.setText(f'Auto-test failed on up: {msg}')
        self._ros.call_move_lead_screw(
            screw_id=self._selected_id(),
            dist_mm=self._dist_spin.value(),
            direction_up=True,
            speed_mm_s=self._speed_spin.value(),
            callback=after_up,
        )

    def _on_result(self, success: bool, message: str):
        self._status_label.setText(f'{"OK" if success else "FAIL"}: {message}')
