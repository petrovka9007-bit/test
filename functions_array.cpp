#include <iostream>
using namespace std;

int* createArray(int size) {
        int* arr = new int[size];
        return arr;
}

int sumArray(int* numbersArray, int countNumber) {
    int totalSum = 0; 
    for (int a = 0; a < countNumber; a++) {
    totalSum = totalSum + numbersArray[a];
    }
    return totalSum;
}

void showNumbers(int* numbersArray, int countNumbers) {
    for (int a = 0; a < countNumbers; a++) {
        if (a < countNumbers - 1) {
            cout << numbersArray[a] << ", "; 
        } else {
            cout << numbersArray[a];
        }
    }
}

int main() {
    int totalSum = 0;
    int size = 0;
    cout << "Сколько памяти вы хотите выделить для массива: ";
    cin >> size;
    if (size > 0) {
        int numbersCount = size / sizeof(int);
        cout << "Помните что каждое число это " << sizeof(int) << " байта, так что вы можете ввести: " << numbersCount << " числа" << endl;
        int* numbersArray = createArray(numbersCount);
        if (numbersArray != nullptr) {
            for (int i = 0; i < numbersCount; i++) {
                cout << "Введите число " << i + 1 << ": ";
                int number;
                cin >> number;
                cin.ignore(); 
                numbersArray[i] = number;
                totalSum = sumArray(numbersArray, numbersCount);
            }
        }
        cout << "Ваши числа" << ": ";
        showNumbers(numbersArray, numbersCount);
        cout << endl;
        cout << "Сумма ваших чисел равна: "<< totalSum << endl;
        cin.get();
        delete[] numbersArray;
        return 0; 
    } else {
        cout << "Надо было вводить положительное число" << endl;
        cin.get();
        return 0; 
    }
}