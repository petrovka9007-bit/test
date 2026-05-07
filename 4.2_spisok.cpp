#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <vector>

using namespace std;

struct student
{
    string name;
    string surname;
    int Bday;
    int Bmonth;
    int Byear;
};


int main(){

    int count = 0;
    cin >> count;
    vector<student> people(count);
    for (int i = 0; i < count; i++){
        cin >> people[i].name;
        cin >> people[i].surname;
        cin >> people[i].Bday;
        cin >> people[i].Bmonth;
        cin >> people[i].Byear;
    }
    int oper = 0;
    cin >> oper;
    string comand;
    int number = 0;
    for (int i = 0; i < oper; i++) {
        cin >> comand;
        if (comand == "name") {
            cin >> number;
            if (number > 0 && number <= count) {
                cout << people[number-1].name << " " << people[number-1].surname << endl;
            } else {
                cout << "bad request"<< endl;
            }       
        }
        if (comand == "date") {
            cin >> number;
            if (number > 0 && number <= count) {
                cout << people[number-1].Bday << "." << people[number-1].Bmonth << "." << people[number-1].Byear << endl;
            } else {
                cout << "bad request"<< endl;
            }       
        }
        if (comand != "name" && comand != "date"){
            cout << "bad request"<< endl; 
        }
    }
    return 0;
}