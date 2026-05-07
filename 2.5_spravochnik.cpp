#include <iostream>
#include <map>
#include <string>
using namespace std;

map<string, string> CHANGE_CAPITAL(map<string, string> list, string& country, string& capital){
    bool countryExists = false;
    for (const auto& [key, value] : list) {
        if (key == country) {
            countryExists = true;
            if (value == capital) {
                cout << "Country " << country << " hasn't changed its capital" << endl;
            } else {
                cout << "Country " << country << " has changed its capital from " << value << " to " << capital << endl;
                list[country] = capital;
            }
            break; 
        }
    }
    if (!countryExists) {
        list[country] = capital;
        cout << "Introduce new country " << country << " with capital " << capital << endl;
    }
    return list;
}

map<string, string> RENAME(map<string, string> list, string& old_country, string& new_country){
    if (old_country == new_country) {
        cout << "Incorrect rename, skip" << endl;
        return list;
    }
    bool oldExists = false, newExists = false;
    string capital;
    for (const auto& [key, value] : list) {
        if (key == old_country) {
            oldExists = true;
            capital = value;
        }
        if (key == new_country) {
            newExists = true;
        }
    }
    if (!oldExists || newExists) {
        cout << "Incorrect rename, skip" << endl;
    } else {
        list.erase(old_country);
        list[new_country] = capital;
        cout << "Country " << old_country << " with capital " << capital << " has been renamed to " << new_country << endl;
    }
    return list;
}

void ABOUT(map<string, string>& list, string& country){
    bool countryExists = false;
    for (const auto& [key, value] : list) {
        if (key == country) {
            countryExists = true;
            cout << "Country " << country << " has capital " << value << endl;
            break; 
        }
    }
    if (!countryExists) {
        cout << "Country " << country << " doesn't exist" << endl;
    }
}

void DUMP(map<string, string>& list){
    if (list.empty()){
        cout << "There are no countries in the world"<< endl;
    } else {
        for(const auto& [key, value] : list){
            cout << key << "/" << value << " ";
        }
    }
}

int main(){
    map<string, string> country;
    int oper = 0;
    cin >> oper;
    string comand, new_country, old_country, new_capital;
    for (int i = 0; i < oper; i++){
        cin >> comand; 
        if (comand == "CHANGE_CAPITAL"){
            cin >> new_country  >> new_capital;
            country = CHANGE_CAPITAL(country, new_country, new_capital);
        } else if  (comand == "RENAME"){
            cin >> old_country >> new_country;
            country = RENAME(country, old_country, new_country);
        }  else if  (comand == "ABOUT"){
            cin >> old_country;
            ABOUT(country, old_country);
        }  else if  (comand == "DUMP"){
            DUMP(country);
        }
    }
    return 0;
}