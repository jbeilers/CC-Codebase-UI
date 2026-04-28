"""
main_window.py
==============
Top-level application window.

Layout:
  ┌─────────────────────────────────────────┐
  │  [Status bar: status | x,y | homed]  [E-STOP] │
  ├─────────────────────────────────────────┤
  │                                         │
  │   (main area — either home screen or    │
  │    the testing menu via QStackedWidget) │
  │                                         │
  └─────────────────────────────────────────┘

Home screen shows a single "Testing" button.
Pressing it switches the central stack to the TestingMenu.
"""

from PyQt5.QtWidgets import (
    QMainWindow, QWidget, QStackedWidget,
    QVBoxLayout, QHBoxLayout,
    QPushButton, QLabel, QStatusBar, QFrame,
)
from PyQt5.QtCore import Qt

from petri_ui.testing_menu import TestingMenu
from petri_ui.processes_menu import ProcessesMenu
from petri_interfaces.msg import MachineState


_STATUS_NAMES = {
    MachineState.STATUS_IDLE:    'IDLE',
    MachineState.STATUS_HOMING:  'HOMING',
    MachineState.STATUS_RUNNING: 'RUNNING',
    MachineState.STATUS_PAUSED:  'PAUSED',
    MachineState.STATUS_FAULT:   'FAULT',
    MachineState.STATUS_ESTOP:   'E-STOP',
}


class MainWindow(QMainWindow):

    def __init__(self, ros_client):
        super().__init__()
        self._ros = ros_client
        self.setWindowTitle('Petri Transfer Robot — Testing UI')
        self.resize(700, 560)
        self._build_ui()
        self._ros.state_updated.connect(self._on_state)

    def _build_ui(self):
        central = QWidget()
        self.setCentralWidget(central)
        root = QVBoxLayout(central)
        root.setContentsMargins(0, 0, 0, 0)
        root.setSpacing(0)

        # ---- Top status bar ----
        bar = QFrame()
        bar.setFrameShape(QFrame.StyledPanel)
        bar.setStyleSheet('background-color: #2b2b2b; color: #ddd;')
        bar.setFixedHeight(44)
        bar_layout = QHBoxLayout(bar)
        bar_layout.setContentsMargins(8, 0, 8, 0)

        self._status_lbl = QLabel('Status: —')
        self._status_lbl.setStyleSheet('color: #ddd; font-size: 13px;')

        self._pos_lbl = QLabel('X: —  Y: —')
        self._pos_lbl.setStyleSheet('color: #aaa; font-size: 12px;')

        self._homed_lbl = QLabel('Not homed')
        self._homed_lbl.setStyleSheet('color: #e67e22; font-size: 12px;')

        self._conn_lbl = QLabel('● Disconnected')
        self._conn_lbl.setStyleSheet('color: #e74c3c; font-size: 12px;')

        estop_btn = QPushButton('E-STOP')
        estop_btn.setFixedHeight(32)
        estop_btn.setFixedWidth(90)
        estop_btn.setStyleSheet(
            'background-color: #e74c3c; color: white; '
            'font-weight: bold; font-size: 13px; border-radius: 4px;')
        estop_btn.clicked.connect(lambda: self._ros.call_estop(True))

        bar_layout.addWidget(self._status_lbl)
        bar_layout.addSpacing(16)
        bar_layout.addWidget(self._pos_lbl)
        bar_layout.addSpacing(16)
        bar_layout.addWidget(self._homed_lbl)
        bar_layout.addStretch()
        bar_layout.addWidget(self._conn_lbl)
        bar_layout.addSpacing(8)
        bar_layout.addWidget(estop_btn)

        root.addWidget(bar)

        # ---- Central stacked widget ----
        self._stack = QStackedWidget()
        root.addWidget(self._stack)

        # ---- Page 0: home screen ----
        home_page = QWidget()
        home_layout = QVBoxLayout(home_page)
        home_layout.setAlignment(Qt.AlignCenter)

        logo_lbl = QLabel('Petri Dish Transfer Robot')
        logo_lbl.setAlignment(Qt.AlignCenter)
        logo_lbl.setStyleSheet('font-size: 22px; font-weight: bold; color: #3a6ea5; padding: 16px;')

        subtitle = QLabel('Hardware testing & diagnostics')
        subtitle.setAlignment(Qt.AlignCenter)
        subtitle.setStyleSheet('font-size: 14px; color: #888; margin-bottom: 32px;')

        btn_row = QHBoxLayout()
        testing_btn = QPushButton('Testing')
        testing_btn.setFixedSize(200, 64)
        testing_btn.setStyleSheet(
            'background-color: #3a6ea5; color: white; '
            'font-size: 18px; font-weight: bold; border-radius: 8px;')
        testing_btn.clicked.connect(lambda: self._stack.setCurrentIndex(1))

        processes_btn = QPushButton('Processes')
        processes_btn.setFixedSize(200, 64)
        processes_btn.setStyleSheet(
            'background-color: #27ae60; color: white; '
            'font-size: 18px; font-weight: bold; border-radius: 8px;')
        processes_btn.clicked.connect(lambda: self._stack.setCurrentIndex(2))

        btn_row.addWidget(testing_btn)
        btn_row.addSpacing(24)
        btn_row.addWidget(processes_btn)

        home_layout.addStretch()
        home_layout.addWidget(logo_lbl)
        home_layout.addWidget(subtitle)
        home_layout.addLayout(btn_row)
        home_layout.addStretch()

        self._stack.addWidget(home_page)   # index 0

        # ---- Page 1: testing menu ----
        testing_menu = TestingMenu(self._ros)
        self._stack.addWidget(self._wrap_with_back(testing_menu, 'Testing'))   # index 1

        # ---- Page 2: processes menu ----
        processes_menu = ProcessesMenu(self._ros)
        self._stack.addWidget(self._wrap_with_back(processes_menu, 'Processes'))   # index 2

    def _wrap_with_back(self, page: QWidget, label: str) -> QWidget:
        """Wrap a top-level menu page with a '← Main Menu' button."""
        container = QWidget()
        layout = QVBoxLayout(container)
        layout.setContentsMargins(0, 0, 0, 0)
        layout.setSpacing(0)

        back_btn = QPushButton(f'← Main Menu  ({label})')
        back_btn.setMaximumHeight(36)
        back_btn.setStyleSheet('text-align: left; padding-left: 8px; font-size: 12px;')
        back_btn.clicked.connect(lambda: self._stack.setCurrentIndex(0))

        layout.addWidget(back_btn)
        layout.addWidget(page)
        return container

    # ------------------------------------------------------------------
    # ROS state update → update status bar
    # ------------------------------------------------------------------

    def _on_state(self, msg: MachineState):
        status_name = _STATUS_NAMES.get(msg.status, 'UNKNOWN')
        self._status_lbl.setText(f'Status: {status_name}')

        color = {
            'IDLE':    '#2ecc71',
            'HOMING':  '#f39c12',
            'RUNNING': '#3498db',
            'PAUSED':  '#f39c12',
            'FAULT':   '#e74c3c',
            'E-STOP':  '#e74c3c',
        }.get(status_name, '#aaa')
        self._status_lbl.setStyleSheet(f'color: {color}; font-size: 13px; font-weight: bold;')

        self._pos_lbl.setText(
            f'X: {msg.gantry_x_mm:.1f} mm  Y: {msg.gantry_y_mm:.1f} mm')

        if msg.gantry_homed:
            self._homed_lbl.setText('Homed ✓')
            self._homed_lbl.setStyleSheet('color: #2ecc71; font-size: 12px;')
        else:
            self._homed_lbl.setText('Not homed')
            self._homed_lbl.setStyleSheet('color: #e67e22; font-size: 12px;')

        if msg.teensy_connected:
            self._conn_lbl.setText('● Connected')
            self._conn_lbl.setStyleSheet('color: #2ecc71; font-size: 12px;')
        else:
            self._conn_lbl.setText('● Disconnected')
            self._conn_lbl.setStyleSheet('color: #e74c3c; font-size: 12px;')
