#include <iostream>
#include <vector>
using namespace std;

bool IsPalindrom (string s){
    vector<char> reverb;
    vector<char> original;
    for (int i = s.size() - 1 ; i >= 0 ; i--){
        reverb.push_back(s[i]);
    }
    for (int i = 0; i < s.size(); i++){
        original.push_back(s[i]);
    }
    if (original == reverb) {
        return true;
    } else {
        return false;
    }
}

vector<string> PalindormFilter(vector<string> words, int minLength){
    vector<string> res;
    for (int i = 0; i < words.size(); i++){
        if (IsPalindrom(words[i]) && words[i].size() >= minLength){
            res.push_back(words[i]);
        } 
    }
    return res;
}


int main(){
    vector<string> str;
    int length;
    string temp;
    for (int i = 0; i < 3; i++) {
        cin >> temp;
        str.push_back(temp);
    }
    cin >> length;
    vector<string> result = PalindormFilter(str, length);
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    return 0;

}