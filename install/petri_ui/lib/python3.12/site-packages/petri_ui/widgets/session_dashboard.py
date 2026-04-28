"""
session_dashboard.py
====================
Read-only panel showing what is currently in session state.
Place on the Processes home screen so the user can see at a glance
which processes need to run before others.
"""
from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QLabel, QFrame, QPushButton,
)
from PyQt5.QtCore import Qt, QTimer

from petri_ui.session_state import SessionState


class SessionDashboard(QWidget):

    def __init__(self, parent=None):
        super().__init__(parent)
        self._build_ui()
        # Refresh every 2 s so it picks up state changes from process pages
        self._timer = QTimer(self)
        self._timer.timeout.connect(self.refresh)
        self._timer.start(2000)

    def _build_ui(self):
        root = QVBoxLayout(self)
        root.setContentsMargins(4, 4, 4, 4)
        root.setSpacing(2)

        header = QHBoxLayout()
        title = QLabel('Session State')
        title.setStyleSheet('font-weight: bold; font-size: 13px; color: #ccc;')
        refresh_btn = QPushButton('↺')
        refresh_btn.setFixedSize(24, 24)
        refresh_btn.setStyleSheet('color: #aaa; border: none; font-size: 14px;')
        refresh_btn.clicked.connect(self.refresh)
        header.addWidget(title)
        header.addStretch()
        header.addWidget(refresh_btn)
        root.addLayout(header)

        sep = QFrame()
        sep.setFrameShape(QFrame.HLine)
        sep.setStyleSheet('color: #444;')
        root.addWidget(sep)

        self._rows_layout = QVBoxLayout()
        self._rows_layout.setSpacing(1)
        root.addLayout(self._rows_layout)

        self.setStyleSheet(
            'background-color: #1e1e1e; border: 1px solid #444; border-radius: 4px;')
        self.refresh()

    def refresh(self):
        # Clear previous rows
        while self._rows_layout.count():
            item = self._rows_layout.takeAt(0)
            if item.widget():
                item.widget().deleteLater()

        for label, value, ok in SessionState.instance().summary_rows():
            row = QHBoxLayout()
            lbl = QLabel(f'{label}:')
            lbl.setStyleSheet('color: #aaa; font-size: 11px; min-width: 110px;')
            lbl.setAlignment(Qt.AlignRight | Qt.AlignVCenter)

            val = QLabel(value)
            color = '#2ecc71' if ok else '#e67e22'
            val.setStyleSheet(f'color: {color}; font-size: 11px;')

            row.addWidget(lbl)
            row.addWidget(val)
            row.addStretch()

            container = QWidget()
            container.setLayout(row)
            self._rows_layout.addWidget(container)
