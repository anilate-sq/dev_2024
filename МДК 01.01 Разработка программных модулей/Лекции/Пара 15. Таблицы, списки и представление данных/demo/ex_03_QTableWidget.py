import sys
from PySide6.QtWidgets import QApplication, QTableWidgetItem, QWidget, QTableWidget, QListWidget, QVBoxLayout

# данные по заявкам
applications = [
{"id": 101, "name": "Анна", "seats": 2},
{"id": 102, "name": "Илья", "seats": 1},
{"id": 103, "name": "Анна", "seats": 1},
]

class MainWindow(QWidget):
    def __init__ (self):
        super().__init__()
        
        # создаем таблицу и указываем заголовочные столбцы
        self.table_requests = QTableWidget(0, 3)
        self.table_requests.setHorizontalHeaderLabels(["№ Заявки", "Участник", "Мест"])

        # заполнение таблицы
        self.table_requests.setRowCount(len(applications))
        for row, request in enumerate(applications):
            values = (request["id"], request["name"], request["seats"])
            for col, value in enumerate(values):
                self.table_requests.setItem(row, col, QTableWidgetItem(str(value)))

        main_layout = QVBoxLayout()
        main_layout.addWidget(self.table_requests)
        self.setLayout(main_layout)        

app = QApplication(sys.argv)
window = MainWindow()
window.show()
sys.exit(app.exec())