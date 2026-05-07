#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int a, b ,c;
    double res1, res2;
    cin >> a >> b >> c;
    double d = b*b - 4*a*c;
    if (a == 0) {
        res1 = res1 = -static_cast<double>(c) / b;
        cout << res1 << endl;
    } else if (d > 0) {
        res1 = (-b + sqrt(d))/(2*a);
        res2 = (-b - sqrt(d))/(2*a);
        cout << res1;
        cout << " " << res2 << endl;
    } else if (d == 0) {
        res1 = (-b + sqrt(d))/(2*a);
        cout << res1 << endl;
    }
    return 0;
}