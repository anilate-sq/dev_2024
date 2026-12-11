#include <iostream>
#include <string_view>
using namespace std;

void print(string_view sv){
    cout << sv << endl;
}

int main(){
    // string_view - используется для просмотра строк

    string text = "что-то важное";
    print(text);

    // find - поиск по первому вхождению
    string s = "новая строка";
    size_t pos = s.find("строка");

    if (pos != string::npos){
        cout << "поиск подстроки новая: " << pos << endl;
    }
    else{
        cout << "строка не найдена";
    }

    // find_first_of и find_last_of
    pos = s.find_first_of("о");
    cout << "первое вхождение: " << pos << endl;
    pos = s.find_last_of("о");
    cout << "последнее вхождение: " << pos << endl;

}