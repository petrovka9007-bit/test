#include <iostream>
using namespace std;
int main() {
    int age;
    cout << "Введите свой возраст: ";
    cin >> age;

    if (age>18) {
        cout<<"Вы взрослый"<< endl;
    } else if (age<18) {
        cout<< "Вы несовершеннолетний" << endl; 
    } else {
        cout << "Вам 18 лет" << endl;
        }
    cin.get();
    return 0;
 }
 