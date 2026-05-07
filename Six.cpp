#include <iostream>
#include <vector>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    vector<int> res;
    if (a < 0 && b > 30000 && b < 0 && a > b) {
        cout << "Input correct numbers (A <= B, A >= 1, B <= 30000)";
    } else {
        for (a; a <= b; a++) {
            if (a % 2 == 0) {
                res.push_back(a);
            }
        }
        for (int element : res){
            cout << element << " ";
        }
        
    }
return 0;
}