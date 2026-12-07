#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v{1, 2, 3, 4, 5};
    sort(v.begin(), v.end());
    for(int x : v){
        cout << x << " ";
    }
}