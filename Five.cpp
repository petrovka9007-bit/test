#include <iostream>
using namespace std;

int main() {
    float n, a ,b ,x ,y;
    float res = 0.0;
    cin >> n >> a >> b >> x >> y;
    if (n > a && n < b) {
        res = (n * (100-x))/100;  
    } else if (n < a) {
        res = n;
    } else if (n > b) {
        res = (n * (100-y))/100; 
    } else if (a >= b) {
        cout << "a must be more then b" << endl;
    }
    cout << res << endl;
return 0;
}