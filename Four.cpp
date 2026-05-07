#include <iostream>
using namespace std;

int main() {
    unsigned int a ,b;
    cin >> a >> b;
    int res = 0;
    if (a < 0 || a > 1000000 || b < 0 || b > 1000000 ) {
        cout << "Input positive number less then 1000001 " << endl;
    }  else if (b!=0) {
        cout << a/b << endl;
    } else 
    cout << "Imposible" << endl;
return 0;
}