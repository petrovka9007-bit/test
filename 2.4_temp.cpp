#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N;
    cin >> N;
    vector<int> temp(N);
    for (int& t : temp){
        cin >> t;
    }  
    int average = 0;
    int sum = 0;
    for(int i = 0; i < temp.size(); i++){
        sum +=temp[i];
    }
    average = sum/N;
    int numbersofdays = 0;
    for (int i = 0; i < temp.size(); i++){
        if (temp[i] > average) {
            numbersofdays++;
        }
    }
    cout << numbersofdays << endl;
    for (int i = 0; i < temp.size(); i++){
        if (temp[i] > average) {
            cout << i << " ";
        }
    }

    return 0;
}