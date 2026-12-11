#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

int main(){
    // пример accumulate
    vector<int> v1 = {1, 2, 3, 4, 5};
    int sum = accumulate(v1.begin(), v1.end(), 0);
    cout << "Сумма элементов вектора v1: " << sum << endl;

    // пример iota
    vector<int> v2(10);
    iota(v2.begin(), v2.end(), 1);
    cout << "Заполненный вектор: " << endl;
    for (int x : v2){
        cout << "| " <<  x << " | ";
    } 

    // пример partial_sum
    vector<int> res(v2.size());
    partial_sum(v2.begin(), v2.end(), res.begin());
    cout << "\nПоследовательно увелечение" << endl;
    for (int x : res) cout << "| " << x << " | ";
}