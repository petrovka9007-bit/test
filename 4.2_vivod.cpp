#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <vector>

using namespace std;

int main(){
    ifstream input ("input.txt");
    double value;
    vector<double> values;

    if (input) {
        while (input >> value){
            values.push_back(value);
        }
    }
    cout << fixed << setprecision(3);
    for (const auto& v : values){
        cout  << v  << endl;
    }
    return 0;
}