#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
using namespace std;

class ReversibleString{
    private:
        string str;
    public:
    ReversibleString() {}
    ReversibleString(string s){
        str = s;
    }
    string Reverse() {
        string reversed;
        for (int i = str.size() - 1; i >= 0; i--) {
            reversed.push_back(str[i]);
        }
        str = reversed;
        return str;
    }
    
    string ToString()const{
        return str;
    }
};


int main() {
    ReversibleString s("live");
    s.Reverse();
    cout << s.ToString() << endl;
    
    s.Reverse();
    const ReversibleString& s_ref = s;
    string tmp = s_ref.ToString();
    cout << tmp << endl;
    
    ReversibleString empty;
    cout << '"' << empty.ToString() << '"' << endl;
    
    return 0;
  }