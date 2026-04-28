from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout,
    QLabel, QGroupBox, QFrame,
)
from PyQt5.QtCore import Qt
from PyQt5.QtGui import QColor


class _IndicatorLabel(QLabel):
    """Simple coloured indicator — green = tripped, grey = open."""

    def __init__(self, name: str, parent=None):
        super().__init__(parent)
        self._name = name
        self.set_state(False)
        self.setMinimumHeight(48)
        self.setAlignment(Qt.AlignCenter)
        self.setFrameShape(QFrame.Box)

    def set_state(self, tripped: bool):
        if tripped:
            self.setStyleSheet(
                'background-color: #2ecc71; color: white; '
                'font-weight: bold; font-size: 14px; border-radius: 4px;')
            self.setText(f'{self._name}\nTRIPPED')
        else:
            self.setStyleSheet(
                'background-color: #555; color: #aaa; '
                'font-size: 14px; border-radius: 4px;')
            self.setText(f'{self._name}\nOpen')


class SwitchesPage(QWidget):
    """Read-only live view of the three limit switches from /machine_state."""

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._build_ui()
        self._ros.state_updated.connect(self._on_state)

    def _build_ui(self):
        layout = QVBoxLayout(self)
        layout.setSpacing(16)

        info = QLabel(
            'Indicators update automatically from /machine_state.\n'
            'Green = switch tripped (LOW). Grey = open (not tripped).')
        info.setWordWrap(True)
        info.setAlignment(Qt.AlignCenter)
        layout.addWidget(info)

        group = QGroupBox('Limit Switches')
        h = QHBoxLayout(group)

        self._ind_x = _IndicatorLabel('Switch X')
        self._ind_y = _IndicatorLabel('Switch Y')
        self._ind_z = _IndicatorLabel('Switch Z')

        h.addWidget(self._ind_x)
        h.addWidget(self._ind_y)
        h.addWidget(self._ind_z)

        layout.addWidget(group)
        layout.addStretch()

    def _on_state(self, msg):
        self._ind_x.set_state(msg.switch_x)
        self._ind_y.set_state(msg.switch_y)
        self._ind_z.set_state(msg.switch_z)
