#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> stroka;
    string forString;

    for (int i = 0; i < 3; i++) {
        cin >> forString;
        cin.ignore();
        stroka.push_back(forString);
    }
    string minimum = stroka[0];  
    for (int i = 1; i < stroka.size(); i++) {
        if (stroka[i] < minimum) {
            minimum = stroka[i];  
        }
    }

    cout << minimum << endl;
    return 0;
}