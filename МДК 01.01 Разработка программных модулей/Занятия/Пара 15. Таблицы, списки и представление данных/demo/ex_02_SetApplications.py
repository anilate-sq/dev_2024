import sys
from PySide6.QtWidgets import QApplication, QWidget, QTableWidget, QListWidget, QVBoxLayout

# данные по заявкам
applications = [
{"id": 101, "name": "Анна", "seats": 2},
{"id": 102, "name": "Илья", "seats": 1},
{"id": 103, "name": "Анна", "seats": 1},
]

class MainWindow(QWidget):
    def __init__ (self):
        super().__init__()
        self.requests_list = QListWidget()
        for request in applications:
            name = request["name"]
            request_id = request["id"]
            self.requests_list.addItem(f"{name} • №{request_id}")

        main_layout = QVBoxLayout()
        main_layout.addWidget(self.requests_list)
        self.setLayout(main_layout)

app = QApplication(sys.argv)
window = MainWindow()
window.show()
sys.exit(app.exec())