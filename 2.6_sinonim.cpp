#include <iostream>
#include <set>
#include <map>
#include <vector>
using namespace std;

void ADD(map<int, set<string>>& s){
    int key = s.size() + 1;
    string word1 , word2;
    cin >> word1 >> word2;
    s[key].insert(word1);
    s[key].insert(word2);
}

void COUNT(map<int, set<string>>& s, string word){
    int count = 0;
    for(const auto& [key, value] : s){
        if (value.count(word)){
            count++;
        }
    }
    cout << count << endl;
}

void CHECK(map<int, set<string>>& s, string word1, string word2){
    set<string> checks;
    checks.insert(word1);
    checks.insert(word2);
    bool no = false;
    for(const auto& [key, value] : s){
        if(checks == value){
            cout << "Yes" << endl;
            no = true;
            break;
        } 
    }
    if (!no){
        cout << "No" << endl;
    }
}

int main(){
    int oper = 0;
    map<int, set<string>> slovar;
    cin >> oper;
    string command;
    for(int i = 0; i < oper; i++){
        cin >> command;
        if(command == "ADD"){
            ADD(slovar);
        } else if (command == "COUNT"){
            string word;
            cin >> word;
            COUNT(slovar, word);
        } else if(command == "CHECK") {
            string word1, word2;
            cin >> word1 >> word2;
            CHECK(slovar, word1, word2);
        }
    }
    return 0;
}