#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main (){
    vector<bool> people;
    int oper = 0;
    cin >> oper;
    string comand;
    int number = 0;
    for (int i = 0; i < oper; i++) {
        cin >> comand;
        if (comand == "COME") {
            cin >> number;
            if (number > 0) {
                for (int i = 0; i < number; i++){
                    people.push_back(true);
                }
            } else if (number < 0) {
                for (int i = 0; i < abs(number); i++){
                    people.pop_back();
                }       
                
            }
        } else if (comand == "WORRY") {
            cin >> number;
            people[number] = false;
            
        } else if (comand == "QUIET"){
            cin >> number;
            people[number] = true;
        } else if (comand == "WORRY_COUNT") {
            int sum = 0;
            for (int i = 0; i < people.size(); i++){
                if (people[i] == false) {
                    sum++;
                }
            }
            cout << sum << endl;
        } 
    }
    return 0;
}