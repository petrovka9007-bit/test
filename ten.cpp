#include <iostream>
using namespace std;

int Factorial (int num){
    int fact = num;
    if (num >0) {
        for (int i = 1; i < num; i++){
            fact = fact * i;
        }
    } else {
        fact = 1;
    }
    return fact;
}

int main() {
    int a;
    cin >> a;
    int res = 0;
    res = Factorial(a);
    cout << res << endl;
    return 0;
}