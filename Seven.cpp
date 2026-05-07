#include <iostream>
#include <vector>
using namespace std;

int main() {
    string s;
    cin >> s;
    int count = 0;
    int index = 0;
    for (int i = 0; i < s.length(); i++ ){
        if (s[i]== 'f') {
            count++;
            if (count == 2) {
                index = i;
                break;
            } 
        }
    }
    if (count == 0) { 
        cout << "-2" << endl;
    } else if (count == 1) { 
        cout << "-1" << endl;
    } else { 
        cout << index << endl;
    }

return 0;
}