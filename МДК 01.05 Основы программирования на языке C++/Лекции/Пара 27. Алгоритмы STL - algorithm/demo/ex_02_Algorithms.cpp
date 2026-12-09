#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    setlocale(LC_ALL, "ru");
    vector<int> v1 = {71, 21, 13, 42, 15, 32, 90, 22, 13, 78, 13};

    // базовая сортировка
    sort(v1.begin(), v1.end());
    cout << "Сортировка без условия: " << endl;
    for_each(v1.begin(), v1.end(), [](int x){
        cout << x << endl;
    });

    // сортировка с условием(обратная сортировка)
    sort(v1.begin(), v1.end(), [](int a, int b){
        return a > b;
    });

    cout << "\nСортировка с условием" << endl;
    for_each(v1.begin(), v1.end(), [](int x){
        cout << x << endl;
    });

    //find
    auto it = find(v1.begin(), v1.end(), 10);
    cout << "\nСсылка на искомое число: " << &it << endl;    

    // count
    int quantity1 = count(v1.begin(), v1.end(), 13);
    int quantity2 = count(v1.begin(), v1.end(), 90);

    cout << "\nКоличество числа 13: " << quantity1 << endl;
    cout << "Количество числа 90: " << quantity2 << endl;

    // count_if: получение количества четных элементов
    int c = count_if(v1.begin(), v1.end(), [](int x){
        return x % 2 == 0;
    });

    cout << "\nКоличество четных элементов: " << c << endl;

    auto it2 = find_if(v1.begin(), v1.end(), [](int x){
        return x < 20;
    });

    cout << "Первый попавшийся элемент, который < 20 " << *it << endl;

    // remove

    remove(v1.begin(), v1.end(), 15);
    
    cout << "\nСортировка с условием" << endl;

    for_each(v1.begin(), v1.end(), [](int x){
        cout << x << endl;
    });

    // all_of, any_of, none_of
    
    // all_of: true(1), если все элементы > 40
    all_of(v1.begin(), v1.end(), [](int x){
        return x > 40;
    });

    // none_of: true(1), если все элементы не удовлетворяют заданному условию
    none_of(v1.begin(), v1.end(), [](int x){
        return x > 40;
    });

    // any_of: true(1), если хотя бы один из элементов удовлетворяет условию
    any_of(v1.begin(), v1.end(), [](int x){
        return x > 40;
    });

    // получение минимального и максимального элементов
    auto min = min_element(v1.begin(), v1.end());
    auto max = max_element(v1.begin(), v1.end());

    // transform
    transform(v1.begin(), v1.end(), v1.begin(), [](int x){
        return x / 2;
    });

    cout << "\nПосле преобразования: " << endl;

    for_each(v1.begin(), v1.end(), [](int x){
        cout << x << endl;
    });

    // copy - количество элементов должно совпадать
    vector<int> v2;
    copy(v1.begin(), v1.begin(), back_inserter(v2)); // заполняем пустой v2 элементами из v1

    cout << "\nВывод нового вектора: " << endl;
    for_each(v1.begin(), v1.end(), [](int x){
        cout << x << endl;
    });
}

