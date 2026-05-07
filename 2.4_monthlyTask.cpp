#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main (){
    vector<int> month = {31,28,31,30,31,30,31,31,30,31,30,31};
    int oper = 0;
    cin >> oper;
    string comand;
    vector<vector<string>> task;
    string word; 
    int index = 0;
    int number = 0;
    int current = month[0];
    int currentMonthIndex = 0;
    for (int i = 0; i < oper; i++) {
        cin >> comand;
        if (comand == "ADD") {
            cin >> number;
            index = number - 1;
            if (task.size() <= index) {
                task.resize(index + 1, vector<string>());
            }
            cin >> word;
            task[index].push_back(word);

        } else if (comand == "DUMP") {
            cin >> number;
            cout << task[number-1].size() << " ";
            for (int j = 0; j < task[number-1].size(); j++) {
                cout << task[number-1][j] << " "; 
            }            
            cout << endl;
        } else if (comand == "NEXT") {
            currentMonthIndex++;
            currentMonthIndex = currentMonthIndex % 12;
            current = month[currentMonthIndex]; 
            int newSize = current;
            if (task.size() > newSize) {
                for (int j = newSize; j < task.size(); j++) {
                    for (const string& t : task[j]) {
                        task[newSize - 1].push_back(t);
                    }
                }
                task.resize(newSize);
            }
        }
    }
    return 0;
}