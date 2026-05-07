#include <iostream>
#include <map>
#include <set>
using namespace std;

set<string> BuildMapValuesSet(const map<int, string>& m) {
    set<string> v;
    for(const auto& [key, value] : m){
        v.insert(value);
    }
    return v;
}

