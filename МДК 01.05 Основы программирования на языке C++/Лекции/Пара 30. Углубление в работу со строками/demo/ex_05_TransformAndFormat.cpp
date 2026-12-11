#include <iostream>
#include <sstream>
using namespace std;

int main(){
    // поток для строчной записи
    stringstream ss;
    ss << "x=" << 10 << ", y=" << 20;
    string res = ss.str();
    cout << res;

    // преобразвания строк
    int x = stoi("123"); // преобразование в int
    double d = stod("3.12"); // преобразования в double
    string s = to_string(53); // преобразование в строку
    cout << "\nint: " << x << "\ndouble: " << d << "\nstring: " << s << endl;
}