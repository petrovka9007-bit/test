#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void print (const vector<int>& v){
    for (auto& i : v){
        cout << i << " ";
    }
}

int main(){
    int oper = 0;
    vector<int> num;
    cin >> oper;
    for (int i = 0; i < oper; i++){
        int n;
        cin >> n;
        num.push_back(n);
    }
    sort(begin(num), end(num), [](int a, int b) {
        return abs(a) < abs(b);
    });
    print(num);

}