#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    int divider = 0;
    if (a <=0 || b <=0) {
        cout << "Input positive numbers more then 0" << endl;
    } else {
        if (a > b) {
            for (int i = 1; i <= a; i++){
                if (a % i == 0 && b % i == 0) {
                    divider = i;
                }
            }

        } else if (a < b) {
            for (int i = 1; i <= b; i++){
                if (a % i == 0 && b % i == 0) {
                    divider = i;    
                }
            }
        } else {
            divider = a;
        }
        
        cout << divider << endl;
       
    }
    return 0;
}