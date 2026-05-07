#include <iostream>
using namespace std;
int main() {
    int size = 0;
    cout << "Сколько памяти вы хотите выделить для массива: ";
    cin >> size;
    int numbersCount = size / sizeof(int);
    cout << "Помните что каждое число это " << sizeof(int) << " байта, так что вы можете ввести: " << numbersCount << " числа" << endl;
    int* numbersPtr = new int[size];
    int total_Sum = 0;  
    if (numbersCount > 0) { 
        for (int i = 0; i < numbersCount; i++) {
            cout << "Введите число " << i + 1 << ": ";
            int number;
            cin >> number;
            cin.ignore(); 
            numbersPtr[i] = number;
            total_Sum += number;
        }
              
        } else {  
            cout << "Надо было вводить положительное число" << endl;
            cin.get();
            return 0; 
    }
    cout << "Ваши числа" << ": ";
    for (int i = 0; i < numbersCount; i++) {
        if (i < numbersCount - 1) {
            cout << numbersPtr[i] << ", "; 
        } else {
            cout << numbersPtr[i];
        }
    }
    cout << endl;
    cout << "Сумма ваших чисел равна: "<< total_Sum << endl;
    cin.get();
    delete[] numbersPtr;
    return 0; 
    
}