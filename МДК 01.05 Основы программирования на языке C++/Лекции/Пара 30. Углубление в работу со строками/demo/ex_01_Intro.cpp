#include <iostream>
using namespace std;

void getStr(const string &s){
    cout << "Строка = " + s << endl;
}

int main(){
    // введение
    string text{"Вводная информация"};
    cout << "Строка: " << text + "\nЕё длина: " << text.size() << endl;

    // при копировании используем константные ссылки
    
    // пример 1.
    const string *s = &text;

    // пример 2.
    getStr(*s);
}