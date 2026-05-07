#include <iostream>
using namespace std;
int main() {
    int numbers_count;
    cout << "Сколько чисел вы хотите ввести: ";
    cin >> numbers_count;
    int sum = 0;
    int i = 1;
    if (numbers_count > 0) { 
            while (numbers_count!=0) {
                cout << "Введите число " << i << ": ";
                i = i + 1;
                int number;
                cin >> number;
                cin.ignore();
                sum = sum + number;
                numbers_count = numbers_count - 1;
    }
    } else { 
        cout << "Надо было вводить положительное число" << endl;
        cin.get();
        return 0; 
    }
    cout << "Сумма ваших чисел равна: "<< sum << endl;
    cin.get();
    return 0; 
}