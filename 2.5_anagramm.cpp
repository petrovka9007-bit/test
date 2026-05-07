#include <iostream>
#include <map>
#include <vector>
using namespace std;

map<char, int> BuildCharCounters(const string& word){
    map<char, int> counters;
    for(const char& w : word){
        ++counters[w];
    }
    return counters;
}

int main(){
    string first;
    string second;
    int oper = 0;
    cin >> oper;
    map<char, int> firstword;
    map<char, int> secondword;
    for (int i = 0; i < oper; i++){
        cin >> first;
        cin >> second;
        firstword = BuildCharCounters(first);
        secondword = BuildCharCounters(second);
        if(firstword==secondword) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }
    return 0;
}