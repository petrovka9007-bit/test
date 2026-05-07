#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <vector>

using namespace std;

int main(){
    ifstream input ("input.txt");
    int stroka = 0;
    int stolbec = 0;
    int value = 0;
    vector<int> values;
    input >> stroka;
    input.ignore(1);
    input >> stolbec;
    while (input >> value){
        values.push_back(value);
        input.ignore(1);
    }
    for (int i = 0; i < (stolbec*stroka); i++){
        cout << setw(10) << values[i];
        if ((i + 1) % stolbec != 0) {
            cout << " ";
        }
        if ((i + 1) % stolbec == 0 && i != stroka * stolbec - 1){
            cout << endl;
        }
    }



    return 0;
}