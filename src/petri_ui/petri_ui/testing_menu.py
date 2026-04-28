"""
testing_menu.py
===============
Device selection grid and per-device pages, all inside a single
QStackedWidget so navigation never opens a new window.
"""

from PyQt5.QtWidgets import (
    QWidget, QStackedWidget, QVBoxLayout, QHBoxLayout,
    QGridLayout, QPushButton, QLabel,
)
from PyQt5.QtCore import Qt

from petri_ui.pages.gantry_page       import GantryPage
from petri_ui.pages.lead_screw_page   import LeadScrewPage
from petri_ui.pages.servo_mg996r_page import ServoMG996RPage
from petri_ui.pages.servo_sts_page    import ServoSTSPage
from petri_ui.pages.dc_motor_page     import DCMotorPage
from petri_ui.pages.camera_page       import CameraPage
from petri_ui.pages.switches_page     import SwitchesPage


DEVICES = [
    ('Gantry',          'CoreXY gantry — jog X/Y, home axes'),
    ('Lead Screws',     'NEMA 17 lead screws — move up/down by distance'),
    ('MG996R Servos',   'PWM servos 1–4 — set angle, sweep'),
    ('STS3215 Servo',   'Smart UART servo — position, speed, ping'),
    ('DC Motors',       'L298N H-bridge — forward / reverse / brake'),
    ('Camera + Laser',  'TSL1401 line sensor — capture, live waveform'),
    ('Limit Switches',  'Read-only live X / Y / Z switch state'),
]


class TestingMenu(QWidget):
    """
    Contains:
      page 0 — device selection grid
      pages 1-7 — individual device pages

    Navigation:
      Back button on each device page returns to the grid (page 0).
    """

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._build_ui()

    def _build_ui(self):
        root = QVBoxLayout(self)
        root.setContentsMargins(0, 0, 0, 0)

        self._stack = QStackedWidget()
        root.addWidget(self._stack)

        # ---- Page 0: device grid ----
        grid_page = QWidget()
        gp_layout = QVBoxLayout(grid_page)

        title = QLabel('Select a device to test:')
        title.setAlignment(Qt.AlignCenter)
        title.setStyleSheet('font-size: 16px; font-weight: bold; padding: 8px;')
        gp_layout.addWidget(title)

        grid = QGridLayout()
        grid.setSpacing(10)
        for idx, (name, desc) in enumerate(DEVICES):
            btn = QPushButton(f'{name}\n{desc}')
            btn.setMinimumHeight(72)
            btn.setWordWrap(True)
            btn.setStyleSheet(
                'text-align: center; font-size: 13px; padding: 6px;')
            btn.clicked.connect(lambda _, i=idx + 1: self._stack.setCurrentIndex(i))
            grid.addWidget(btn, idx // 2, idx % 2)

        gp_layout.addLayout(grid)
        gp_layout.addStretch()
        self._stack.addWidget(grid_page)   # index 0

        # ---- Pages 1-7: device pages ----
        device_pages = [
            GantryPage(self._ros),
            LeadScrewPage(self._ros),
            ServoMG996RPage(self._ros),
            ServoSTSPage(self._ros),
            DCMotorPage(self._ros),
            CameraPage(self._ros),
            SwitchesPage(self._ros),
        ]

        for page in device_pages:
            wrapper = self._wrap_with_back(page)
            self._stack.addWidget(wrapper)

    def _wrap_with_back(self, page: QWidget) -> QWidget:
        """Wrap a device page with a back button at the top."""
        container = QWidget()
        layout = QVBoxLayout(container)
        layout.setContentsMargins(0, 0, 0, 0)
        layout.setSpacing(0)

        back_btn = QPushButton('← Back to device list')
        back_btn.setMaximumHeight(36)
        back_btn.setStyleSheet('text-align: left; padding-left: 8px;')
        back_btn.clicked.connect(lambda: self._stack.setCurrentIndex(0))

        layout.addWidget(back_btn)
        layout.addWidget(page)
        return container
