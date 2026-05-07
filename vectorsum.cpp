#include <iostream>
#include <vector>
using namespace std;
int main() {
    int numberCount = 0;
    cout << "Сколько цифр вы хотите ввести: ";
    cin >> numberCount;
    vector<int> numbers;
    int total_Sum = 0;  
    if (numberCount > 0) { 
        for (int i = 0; i < numberCount; i++) {
            cout << "Введите число " << i + 1 << ": ";
            int number;
            cin >> number;
            cin.ignore(); 
            numbers.push_back(number);
            total_Sum = total_Sum + number;
        }
              
        } else {  
            cout << "Надо было вводить положительное число" << endl;
            cin.get();
            return 0; 
    }
    cout << "Ваши числа" << ": ";
    for (int i = 0; i < numberCount; i++) {
        if (i < numberCount - 1) {
            cout << numbers[i] << ", "; 
        } else {
            cout << numbers[i];
        }
    }
    cout << endl;
    cout << "Сумма ваших чисел равна: "<< total_Sum << endl;
    cin.get();
    return 0; 
    
}