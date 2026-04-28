from PyQt5.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout,
    QPushButton, QLabel, QGroupBox, QCheckBox,
)
from PyQt5.QtCore import Qt
from PyQt5.QtGui import QPainter, QColor, QPen
from PyQt5.QtWidgets import QSizePolicy


class _WaveformWidget(QWidget):
    """Simple 128-bar chart for TSL1401 pixel data."""

    def __init__(self, parent=None):
        super().__init__(parent)
        self._pixels = [0] * 128
        self.setMinimumHeight(150)
        self.setSizePolicy(QSizePolicy.Expanding, QSizePolicy.Expanding)

    def set_pixels(self, pixels: list[int]):
        # pixels are raw 10-bit ADC values (0–1023) from Teensy
        self._pixels = [min(1023, p) for p in pixels]
        self.update()

    def paintEvent(self, event):
        painter = QPainter(self)
        painter.fillRect(self.rect(), QColor(30, 30, 30))

        w = self.width()
        h = self.height()
        bar_w = max(1, w // 128)

        painter.setPen(Qt.NoPen)
        for i, val in enumerate(self._pixels):
            bar_h = int(val / 1023 * h)
            x = i * (w / 128)
            # Bright = high value → light bar; shadow = low → dark bar
            brightness = int(val / 1023 * 220) + 35
            painter.setBrush(QColor(brightness, brightness, brightness))
            painter.drawRect(int(x), h - bar_h, bar_w, bar_h)

        # Centre line
        painter.setPen(QPen(QColor(255, 80, 80), 1))
        painter.drawLine(w // 2, 0, w // 2, h)


class CameraPage(QWidget):
    """Trigger TSL1401 captures and display the pixel waveform."""

    def __init__(self, ros_client, parent=None):
        super().__init__(parent)
        self._ros = ros_client
        self._live = False
        self._build_ui()
        self._ros.pixels_received.connect(self._on_pixels)

    def _build_ui(self):
        layout = QVBoxLayout(self)
        layout.setSpacing(12)

        # ---- Waveform ----
        wave_group = QGroupBox('Pixel Waveform (128 pixels, red line = centre)')
        wave_layout = QVBoxLayout(wave_group)
        self._wave = _WaveformWidget()
        wave_layout.addWidget(self._wave)
        layout.addWidget(wave_group)

        # ---- Laser controls ----
        laser_group = QGroupBox('Line Laser')
        laser_layout = QHBoxLayout(laser_group)

        btn_laser_on  = QPushButton('Laser ON')
        btn_laser_off = QPushButton('Laser OFF')
        btn_laser_on.setMinimumHeight(40)
        btn_laser_off.setMinimumHeight(40)
        btn_laser_on.setStyleSheet(
            'background-color: #e67e22; color: white; font-weight: bold;')
        btn_laser_off.setStyleSheet(
            'background-color: #555; color: white; font-weight: bold;')

        self._laser_state_lbl = QLabel('● Off')
        self._laser_state_lbl.setStyleSheet('color: #aaa; font-size: 13px;')
        self._laser_state_lbl.setAlignment(Qt.AlignCenter)

        laser_layout.addWidget(btn_laser_on)
        laser_layout.addWidget(btn_laser_off)
        laser_layout.addWidget(self._laser_state_lbl)
        layout.addWidget(laser_group)

        # ---- Capture controls ----
        btn_capture = QPushButton('Capture Frame')
        btn_capture.setMinimumHeight(44)
        btn_capture.setStyleSheet('background-color: #3a6ea5; color: white; font-weight: bold;')

        self._live_check = QCheckBox('Live mode (auto-capture every frame received)')
        self._live_check.setChecked(False)

        layout.addWidget(btn_capture)
        layout.addWidget(self._live_check)

        # ---- Status ----
        self._status_label = QLabel('Status: —')
        self._status_label.setAlignment(Qt.AlignCenter)
        self._pixel_info   = QLabel('Pixels: —')
        self._pixel_info.setAlignment(Qt.AlignCenter)
        layout.addWidget(self._status_label)
        layout.addWidget(self._pixel_info)

        layout.addStretch()

        # ---- Connections ----
        btn_capture.clicked.connect(self._capture)
        btn_laser_on.clicked.connect(self._laser_on)
        btn_laser_off.clicked.connect(self._laser_off)
        self._live_check.stateChanged.connect(self._set_live)

    def _laser_on(self):
        self._ros.call_send_command(
            'laser_on',
            callback=lambda ok, msg: (
                self._laser_state_lbl.setText('● ON'),
                self._laser_state_lbl.setStyleSheet('color: #e67e22; font-size: 13px; font-weight: bold;'),
            ) if ok else self._status_label.setText(f'Laser ON failed: {msg}'),
        )

    def _laser_off(self):
        self._ros.call_send_command(
            'laser_off',
            callback=lambda ok, msg: (
                self._laser_state_lbl.setText('● Off'),
                self._laser_state_lbl.setStyleSheet('color: #aaa; font-size: 13px;'),
            ) if ok else self._status_label.setText(f'Laser OFF failed: {msg}'),
        )

    def _set_live(self, state: bool):
        self._live = bool(state)
        if self._live:
            self._status_label.setText('Live — streaming…')
            self._capture()   # kick off the first frame; _on_pixels will retrigger

    def _capture(self):
        if not self._live:
            self._status_label.setText('Capturing…')
        self._ros.call_send_command(
            'scan_frame',
            callback=lambda ok, msg: (
                None if self._live  # status managed by _on_pixels in live mode
                else self._status_label.setText(
                    f'{"OK — frame incoming" if ok else "FAIL"}: {msg}')
            ),
        )

    def _on_pixels(self, msg):
        self._wave.set_pixels(list(msg.pixels))
        pxs = list(msg.pixels)
        self._pixel_info.setText(
            f'Y={msg.gantry_y_mm:.2f} mm  |  '
            f'min={min(pxs)}  max={max(pxs)}  '
            f'centre={len(pxs)//2}')
        if self._live:
            self._capture()   # retrigger — creates continuous capture loop
        else:
            # Only update status for frames we explicitly requested
            if self._status_label.text().startswith('OK'):
                self._status_label.setText('Frame received.')
