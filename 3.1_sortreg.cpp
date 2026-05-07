#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void print (const vector<string>& v){
    for (auto& i : v){
        cout << i << " ";
    }
}

bool lower(const string& a, const string& b) {
    size_t len = min(a.size(), b.size());
    for (size_t i = 0; i < len; ++i) {
        char ca = tolower(a[i]);
        char cb = tolower(b[i]);
        if (ca != cb) {
            return ca < cb;
        }
    }
    return a.size() < b.size(); 
}

int main(){
    int oper = 0;
    vector<string> str;
    cin >> oper;
    for (int i = 0; i < oper; i++){
        string n;
        cin >> n;
        str.push_back(n);
    }
    sort(begin(str), end(str), lower);
    print(str);

}