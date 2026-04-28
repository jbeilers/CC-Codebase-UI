"""Large, prominent E-STOP button for process pages."""
from PyQt5.QtWidgets import QPushButton, QSizePolicy


class EStopButton(QPushButton):

    def __init__(self, ros_client, parent=None):
        super().__init__('E-STOP', parent)
        self._ros = ros_client
        self.setFixedHeight(52)
        self.setSizePolicy(QSizePolicy.Expanding, QSizePolicy.Fixed)
        self.setStyleSheet(
            'background-color: #c0392b; color: white; '
            'font-size: 18px; font-weight: bold; border-radius: 6px; '
            'border: 3px solid #922b21; letter-spacing: 2px;')
        self.clicked.connect(lambda: self._ros.call_estop(True))
