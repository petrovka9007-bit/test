#include <iostream>
#include <vector>
using namespace std;

vector<int> Reversed(const vector<int>& v) {
    vector<int> g;
    for (int i = v.size()- 1; i >= 0; i--){
        g.push_back(v[i]);
    }
//     v.clear();
//    for (int i = 0; i < g.size(); i++){
//         v.push_back(g[i]);
//    }
   return g;
}


void print(vector<int> s)
{
    for (auto a : s)
    {
        cout << a << ", ";
    }
    cout << endl;
}

int main(){
    vector<int> numbers = {1, 5, 3, 4, 2};
    vector<int> res;
    res = Reversed(numbers);
    print(res);
    return 0;
}