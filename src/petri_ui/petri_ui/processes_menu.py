"""
processes_menu.py
=================
Processes submenu — QStackedWidget with:
  page 0  : session state dashboard + 8 process buttons
  pages 1–8: individual process pages

Process buttons are disabled (with tooltip) when session-state
prerequisites are not yet met.
"""
from PyQt5.QtWidgets import (
    QWidget, QStackedWidget, QVBoxLayout, QHBoxLayout,
    QGridLayout, QPushButton, QLabel, QFrame,
)
from PyQt5.QtCore import Qt
from petri_ui.widgets.session_dashboard import SessionDashboard
from petri_ui.processes.process1_load_conveyor  import Process1Page
from petri_ui.processes.process2_set_home        import Process2Page
from petri_ui.processes.process3_conveyor_detect import Process3Page
from petri_ui.processes.process4_scan_map        import Process4Page
from petri_ui.processes.process5_lid_removal     import Process5Page
from petri_ui.processes.process6_callus_transfer import Process6Page
from petri_ui.processes.process7_lid_replacement import Process7Page
from petri_ui.processes.process8_deposit_storage import Process8Page


PROCESSES = [
    ('1 — Load to Conveyor',
     'Lift first lead screw and push dish onto conveyor'),
    ('2 — Set Global Home',
     'Jog gantry + STS3215 to desired origin and confirm'),
    ('3 — Conveyor Scan & Stop',
     'Run conveyor; stop when camera detects dish'),
    ('4 — Conveyor Scan & Map',
     'Scan dish, detect calluses, generate placement grid'),
    ('5 — Lid Removal',
     'Pick up petri dish lid with suction and set aside'),
    ('6 — Callus Transfer',
     'Transfer calluses from donor dish to recipient dish'),
    ('7 — Lid Replacement',
     'Pick lid back up and replace it on the dish'),
    ('8 — Deposit to Storage',
     'Move dish to stacker; lower platform one step'),
]




class ProcessesMenu(QWidget):
    """
    page 0 — session dashboard + process selection grid
    pages 1–8 — individual process pages (back button wraps each)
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

        # ── Page 0: selection grid ────────────────────────────────────
        grid_page = QWidget()
        gp_layout = QVBoxLayout(grid_page)

        title = QLabel('Select a process to run:')
        title.setAlignment(Qt.AlignCenter)
        title.setStyleSheet('font-size: 16px; font-weight: bold; padding: 6px;')
        gp_layout.addWidget(title)

        # Session dashboard
        self._dashboard = SessionDashboard()
        gp_layout.addWidget(self._dashboard)

        sep = QFrame()
        sep.setFrameShape(QFrame.HLine)
        sep.setStyleSheet('color: #444;')
        gp_layout.addWidget(sep)

        # Process buttons grid
        self._proc_buttons: list[QPushButton] = []
        grid = QGridLayout()
        grid.setSpacing(8)
        for idx, (name, desc) in enumerate(PROCESSES):
            btn = QPushButton(f'{name}\n{desc}')
            btn.setMinimumHeight(72)
            btn.setWordWrap(True)
            btn.setStyleSheet('text-align: center; font-size: 12px; padding: 4px;')
            btn.clicked.connect(lambda _, i=idx + 1: self._stack.setCurrentIndex(i))
            grid.addWidget(btn, idx // 2, idx % 2)
            self._proc_buttons.append(btn)
        gp_layout.addLayout(grid)
        gp_layout.addStretch()
        self._stack.addWidget(grid_page)   # index 0

        # ── Pages 1–8: process pages ──────────────────────────────────
        pages = [
            Process1Page(self._ros),
            Process2Page(self._ros),
            Process3Page(self._ros),
            Process4Page(self._ros),
            Process5Page(self._ros),
            Process6Page(self._ros),
            Process7Page(self._ros),
            Process8Page(self._ros),
        ]
        for page in pages:
            wrapper = self._wrap_with_back(page)
            self._stack.addWidget(wrapper)

        self._refresh_buttons()

    def _wrap_with_back(self, page: QWidget) -> QWidget:
        container = QWidget()
        layout = QVBoxLayout(container)
        layout.setContentsMargins(0, 0, 0, 0)
        layout.setSpacing(0)

        back_btn = QPushButton('← Back to process list')
        back_btn.setMaximumHeight(36)
        back_btn.setStyleSheet('text-align: left; padding-left: 8px;')
        back_btn.clicked.connect(
            lambda: (self._stack.setCurrentIndex(0),
                     self._dashboard.refresh()))

        layout.addWidget(back_btn)
        layout.addWidget(page)
        return container

    def _refresh_buttons(self):
        for btn in self._proc_buttons:
            btn.setEnabled(True)
            btn.setToolTip('')
            btn.setStyleSheet('text-align: center; font-size: 12px; padding: 4px;')
