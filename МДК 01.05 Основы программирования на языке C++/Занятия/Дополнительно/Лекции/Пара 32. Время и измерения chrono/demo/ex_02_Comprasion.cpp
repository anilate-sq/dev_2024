#include<iostream>
#include<chrono> // работа со временем
#include<vector>
#include<algorithm>
using namespace std;

// сравнение алгоритмов
void test1(vector<int> a){
    auto new_vector = all_of(a.begin(), a.end(), [](int x){
        return x > 0;
    });
}

void test2(vector<int> a){
    auto it = max_element(a.begin(), a.end());
}

int main(){
    vector<int> nums{1, 2, 3, 4, 5};
    setlocale(LC_ALL, "ru");
    // тестирование времени выполнения двух алгоритмов
    auto start_test1 = chrono::steady_clock::now();
    test1(nums); // запускаем test1
    auto end_test1 = chrono::steady_clock::now();
    
    auto start_test2 = chrono::steady_clock::now();
    test2(nums); // запускаем test2
    auto end_test2 = chrono::steady_clock::now();

    // подсчет времени выполнения алгоритмов
    auto test1_mks = chrono::duration_cast<chrono::microseconds>(end_test1 - start_test1);
    auto test2_mks = chrono::duration_cast<chrono::microseconds>(end_test2 - start_test2);
    
    // сравниваем время выполнения алгоритмов и выводим результат
    if(test1_mks > test2_mks){
        cout << "выборка по условию работает дольше" << endl;
    }
    else if(test1_mks < test2_mks){
        cout << "поиск максимального элемента работает дольше" << endl;
    }
    else{
        cout << "одинаковая скорость выполнения";
    }
    
    // данные по скорости работы алгоритмов
    cout << "выборка по условию выполнялась: " << test1_mks.count() << "mks." << endl;
    cout << "поиск максимального элемента выполнялся: " << test2_mks.count() << "mks." << endl;
}
