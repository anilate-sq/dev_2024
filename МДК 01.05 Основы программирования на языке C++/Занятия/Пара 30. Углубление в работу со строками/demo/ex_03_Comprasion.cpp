#include <iostream>
using namespace std;

int main(){
    // сравнение строк
    string a = "Вторник";    
    string b = "Среда";   
    
    // сравнение 1
    if (a > b){
        cout << "В первом сравнении победила: " << a << endl;
    }
    
    else{
        cout << "В первом сравнении победила: " << b << endl;        
    }
    
    // сравнение 2
    if (a < b){
        cout << "Вот втором сравнении победила: " << b << endl;
    }
    else{
        cout << "Вот втором сравнении победила: " << a << endl;
    }

    // сравнение 3
    if (a == b){
        cout << "a и b равны" << endl;
    }
    else{
        cout << "a и b не равны" << endl;
    }
}