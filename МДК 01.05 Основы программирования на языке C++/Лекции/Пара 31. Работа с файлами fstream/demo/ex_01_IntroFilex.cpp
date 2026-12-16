#include <iostream>
#include <fstream> // заголовочный файл для работы с файлами
using namespace std;

int main(){
    // файловые потоки
    ifstream fin("data.txt"); // считываение данных из файлов
    ofstream fout("data.txt"); // запись данных в файл
    fstream file("data.txt"); // общий поток для чтения и записи

    // проверка открытия файла
    if(!fin.is_open()){
        cout << "файл не найден";
    }

    // упрощенная версия
    if(!fin){
        cout << "файл не найден";
    }
}
