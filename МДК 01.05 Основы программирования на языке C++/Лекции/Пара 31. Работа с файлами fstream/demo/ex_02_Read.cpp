#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;

int main(){
    // поток для чтения
    ifstream fin("data.txt"); // считывание данных из указанного файла
    int x;

    fin >> x; // запись в переменную содержимого файла
    cout << x;

    string line;
    getline(fin, line); // для чтения пробелов и построчного чтения(читает только 1 строку)
    cout << line;

    // для чтения всего файла
    while(getline(fin, line)){
        cout << line << endl;
    }

    fin.close();
}