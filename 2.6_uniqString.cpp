#include <iostream>
#include <set>
using namespace std;

int main() {
    set<string> str;
    string word;
    int count = 0;
    cin >> count;
    for (int i = 0; i < count; i++){
        cin >> word;
        str.insert(word);
    }
    cout << str.size()<< endl;
}