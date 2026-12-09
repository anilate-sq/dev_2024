#include <iostream>
using namespace std;

int main(){
    // захват переменных
    int a = 10, b = 12, c = 21;

    auto f = [a](){
        cout << a << endl;
    };
    
    f();

    auto f_link = [&a](){
        a += 10;
    };

    f_link(); // меняем значение a
    cout << "Новое значение a = " << a << endl;

    // глобальный захват
    auto f_all = [=](){
        cout << "a = " << a << "\nb = " << b << "\nc = " << c << endl;
    };

    f_all();

    // глобальный ссылочный захват
    auto f_all_link = [&](){
        a += b;
        b += c;
        c += a;
        cout << "Новая a = " << a << endl;
        cout << "Новая b = " << b << endl;
        cout << "Новая c = " << c << endl;
    };

    f_all_link();

    // мутация(mutable)

    auto f_mutable = [a]() mutable{
        a++; // теперь можно изменять оригинальную переменную
        cout << "Мутированная a = " << a << endl;
    };

    f_mutable(); // будет изменяться копия a, а не оригинальная переменная a
    cout << "Стандартная a = " << a << endl;
    
}