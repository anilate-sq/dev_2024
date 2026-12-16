#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;

int main(){

    // форматированный вывод
    ofstream fout("data.txt");
    // double fixed;
    // fout << fixed << setprecision(2) << 3.14159;

    // запись в файл
    fout << "Новый текст";
    fout.close();

    // дозапись
    ofstream fapp("data.txt", ios::app);
    fapp << "\nНовая строчка";
}