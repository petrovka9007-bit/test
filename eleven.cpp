#include <iostream>
#include <map>
#include <string>
#include <vector>
using namespace std;

void CHANGE_CAPITAL(map<string, string>& list, string& country, string& capital, vector<string>& output) {
    bool countryExists = false;
    for (const auto& [key, value] : list) {
        if (key == country) {
            countryExists = true;
            if (value == capital) {
                output.push_back("Country " + country + " hasn't changed its capital");
            } else {
                output.push_back("Country " + country + " has changed its capital from " + value + " to " + capital);
                list[country] = capital;
            }
            break;
        }
    }
    if (!countryExists) {
        list[country] = capital;
        output.push_back("Introduce new country " + country + " with capital " + capital);
    }
}

void RENAME(map<string, string>& list, string& old_country, string& new_country, vector<string>& output) {
    if (old_country == new_country) {
        output.push_back("Incorrect rename, skip");
        return;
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
        output.push_back("Incorrect rename, skip");
    } else {
        list.erase(old_country);
        list[new_country] = capital;
        output.push_back("Country " + old_country + " with capital " + capital + " has been renamed to " + new_country);
    }
}

void ABOUT(map<string, string>& list, string& country, vector<string>& output) {
    bool countryExists = false;
    for (const auto& [key, value] : list) {
        if (key == country) {
            countryExists = true;
            output.push_back("Country " + country + " has capital " + value);
            break;
        }
    }
    if (!countryExists) {
        output.push_back("Country " + country + " doesn't exist");
    }
}

void DUMP(map<string, string>& list, vector<string>& output) {
    if (list.empty()) {
        output.push_back("There are no countries in the world");
    } else {
        for (const auto& [key, value] : list) {
            output.push_back(key + "/" + value);
        }
    }
}

int main() {
    map<string, string> country;
    vector<string> output;
    int oper;
    cin >> oper;
    string comand, new_country, old_country, new_capital;

    for (int i = 0; i < oper; i++) {
        cin >> comand;
        if (comand == "CHANGE_CAPITAL") {
            cin >> new_country >> new_capital;
            CHANGE_CAPITAL(country, new_country, new_capital, output); 
        } else if (comand == "RENAME") {
            cin >> old_country >> new_country;
            RENAME(country, old_country, new_country, output); 
        } else if (comand == "ABOUT") {
            cin >> old_country;
            ABOUT(country, old_country, output);
        } else if (comand == "DUMP") {
            DUMP(country, output);
        }
    }

    for (const string& message : output) {
        cout << message << endl;
    }

    return 0;
}