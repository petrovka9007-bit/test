#include <iostream>
using namespace std;

void showHello(string name) {
    cout << "Привет, " << name <<"!" << endl;
}

void showStars() {
   cout << "***********" << endl;
}

void showCrit() {
    cout << "Критический удар!" << endl;
}

void doubleNumber(int number) {
    number = 2 * number;
    cout << "Число равно " << number << endl;
}

int getSum(int goldFirst, int goldSecond) {
    int total = goldFirst + goldSecond;
    return total;
}

int main() {
// 1 задача
    int gFirst = 5;
    int gSecond = 10;
    getSum(gFirst, gSecond);
    cout << getSum;

//2 задача
    int value;
    cout << "Введите число: " << endl;
    cin >> value;
    doubleNumber(value);


// 3 задача
    int valueWeapon;
    string weaponName;
    cout << "Введите число патронов: " << endl;
    cin >> valueWeapon;
    cout << "Введите название оружия " << endl;
    cin >> weaponName;
    showAmmo(weaponName, valueWeapon);

    return 0;


}