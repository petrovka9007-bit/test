#include <iostream>
#include <vector>
using namespace std;

void MoveStrings (vector<string>& source, vector<string>& destination){
    for (int i = 0; i < source.size(); i++){
        destination.push_back(source[i]);
    }
    source.clear();
}


void print(vector<string> s)
{
    for (auto a : s)
    {
        cout << a << ", ";
    }
    cout << endl;
}


int main(){
    vector<string> s = {"a", "b", "c"};
    vector<string> d = {"z"};
    MoveStrings(s, d);
    print(s);
    print(d);
    return 0;
}