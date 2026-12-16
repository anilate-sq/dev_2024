#include <iostream>
#include <vector>
using namespace std;

// алгоритм разделения строки №1
vector<string> split(const string &s, char separator){
    vector<string> res;
    string cur;

    for(char c : s){
        if (c == separator){
            res.push_back(cur);
            cur.clear();
        } else{
            cur += c;
        }
    }
    res.push_back(cur);
    return res;
}

// алгоритм разделения строки №2
vector <string_view> split_vs(string_view s, char separator){
    vector <string_view> res;
    size_t start = 0;

    while(true){
        size_t pos = s.find(separator, start);
        if (pos == string_view::npos){
            res.push_back(s.substr(start));
            break;
        }
        res.push_back(s.substr(start, pos - start));
        start = pos + 1;
    }

    return res;
}


int main(){
    string s = "hello world";
    string sub = s.substr(6, 5);

    // способ разделения 1
    for (auto i : split(s, ' ')){
        cout << i << endl;
    }

    // способ разделения 2
    string_view sv = "Текстовая надпись";
    for(auto i : split_vs(sv, ' ')){
        cout << i << endl;
    }
}