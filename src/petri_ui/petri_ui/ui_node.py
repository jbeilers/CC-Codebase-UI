"""
ui_node.py
==========
Entry point for petri_ui.

Threading model:
  - rclpy.spin() runs in a daemon background thread
  - Qt event loop runs in the main thread (required by Qt)
  - RosClient bridges the two via pyqtSignal
"""

import sys
import threading

import rclpy
from rclpy.node import Node
from PyQt5.QtWidgets import QApplication

from petri_ui.ros_client import RosClient
from petri_ui.main_window import MainWindow


def main(args=None):
    rclpy.init(args=args)
    node = Node('petri_ui')

    ros_client = RosClient(node)

    spin_thread = threading.Thread(target=rclpy.spin, args=(node,), daemon=True)
    spin_thread.start()

    app = QApplication(sys.argv)
    app.setStyle('Fusion')

    window = MainWindow(ros_client)
    window.show()

    exit_code = app.exec()

    rclpy.shutdown()
    spin_thread.join(timeout=2.0)

    sys.exit(exit_code)


if __name__ == '__main__':
    main()
