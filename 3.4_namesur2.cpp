#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <sstream>
using namespace std;

class Person {
public:
    void ChangeFirstName(int year, const string& first_name) {
        fName[year].insert(first_name);
    }

    void ChangeLastName(int year, const string& last_name) {
        lName[year].insert(last_name);
    }

    string GetFullName(int year) {
        string name = "";
        for (const auto& [key, value] : fName) {
            if (key <= year) {
                if (!value.empty()) {
                    name = *value.begin();
                }
            } else {
                break;
            }
        }

        string lastname = "";
        for (const auto& [key, value] : lName) {
            if (key <= year) {
                if (!value.empty()) {
                    lastname = *value.begin();
                }
            } else {
                break;
            }
        }

        if (!name.empty() && !lastname.empty()) {
            return name + " " + lastname;
        } else if (!name.empty() && lastname.empty()) {
            return name + " with unknown last name";
        } else if (name.empty() && !lastname.empty()) {
            return lastname + " with unknown first name";
        } else {
            return "Incognito";
        }
    }

    string GetFullNameWithHistory(int year) {
        
        vector<pair<int, string>> nameHistory;
        for (const auto& [key, value] : fName) {
            if (key <= year) {
                for (const auto& name : value) {
                    nameHistory.push_back({key, name});
                }
            } else {
                break;
            }
        }

        
        vector<pair<int, string>> lastNameHistory;
        for (const auto& [key, value] : lName) {
            if (key <= year) {
                for (const auto& lastname : value) {
                    lastNameHistory.push_back({key, lastname});
                }
            } else {
                break;
            }
        }

     
        if (nameHistory.empty() && lastNameHistory.empty()) {
            return "Incognito";
        }

        
        sort(nameHistory.begin(), nameHistory.end());
        sort(lastNameHistory.begin(), lastNameHistory.end());

        
        string lastFirstName = "";
        if (!nameHistory.empty()) {
            lastFirstName = nameHistory.back().second; 
        }

       
        set<string> previousNames; 
        for (const auto& [key, name] : nameHistory) {
            if (name != lastFirstName || (name == lastFirstName && &name != &nameHistory.back().second)) {
                previousNames.insert(name);
            }
        }

        
        string lastLastName = "";
        if (!lastNameHistory.empty()) {
            lastLastName = lastNameHistory.back().second; // Последняя фамилия
        }

        
        set<string> previousLastNames; 
        for (const auto& [key, lastname] : lastNameHistory) {
            if (lastname != lastLastName || (lastname == lastLastName && &lastname != &lastNameHistory.back().second)) {
                previousLastNames.insert(lastname);
            }
        }

        
        stringstream ss;

        
        if (!lastFirstName.empty()) {
            ss << lastFirstName;
            // Добавляем предыдущие имена в скобках, если они есть
            if (!previousNames.empty()) {
                ss << " (";
                auto it = previousNames.begin();
                while (it != previousNames.end()) {
                    ss << *it;
                    ++it;
                    if (it != previousNames.end()) {
                        ss << ", ";
                    }
                }
                ss << ")";
            }
        }

        
        if (!lastLastName.empty()) {
            if (!lastFirstName.empty()) {
                ss << " "; 
            }
            ss << lastLastName;
            
            if (!previousLastNames.empty()) {
                ss << " (";
                auto it = previousLastNames.begin();
                while (it != previousLastNames.end()) {
                    ss << *it;
                    ++it;
                    if (it != previousLastNames.end()) {
                        ss << ", ";
                    }
                }
                ss << ")";
            }
        }

        
        if (lastFirstName.empty() && !lastLastName.empty()) {
            string result = lastLastName;
            if (!previousLastNames.empty()) {
                result += " (";
                auto it = previousLastNames.begin();
                while (it != previousLastNames.end()) {
                    result += *it;
                    ++it;
                    if (it != previousLastNames.end()) {
                        result += ", ";
                    }
                }
                result += ")";
            }
            return result + " with unknown first name";
        }
        if (!lastFirstName.empty() && lastLastName.empty()) {
            string result = lastFirstName;
            if (!previousNames.empty()) {
                result += " (";
                auto it = previousNames.begin();
                while (it != previousNames.end()) {
                    result += *it;
                    ++it;
                    if (it != previousNames.end()) {
                        result += ", ";
                    }
                }
                result += ")";
            }
            return result + " with unknown last name";
        }

        return ss.str();
    }

private:
    map<int, set<string>> fName; 
    map<int, set<string>> lName; 
};

int main() {
    Person person;
    
    person.ChangeFirstName(1965, "Polina");
    person.ChangeLastName(1967, "Sergeeva");
    for (int year : {1900, 1965, 1990}) {
        cout << person.GetFullNameWithHistory(year) << endl;
    }
    
    person.ChangeFirstName(1970, "Appolinaria");
    for (int year : {1969, 1970}) {
        cout << person.GetFullNameWithHistory(year) << endl;
    }
    
   person.ChangeLastName(1968, "Volkova");
    for (int year : {1969, 1970}) {
        cout << person.GetFullNameWithHistory(year) << endl;
    }
    
    person.ChangeFirstName(1990, "Polina");
    person.ChangeLastName(1990, "Volkova-Sergeeva");
    cout << person.GetFullNameWithHistory(1990) << endl;
    
    person.ChangeFirstName(1966, "Pauline");
    cout << person.GetFullNameWithHistory(1966) << endl;
    
    person.ChangeLastName(1960, "Sergeeva");
    for (int year : {1960, 1967}) {
        cout << person.GetFullNameWithHistory(year) << endl;
    }
    
    person.ChangeLastName(1961, "Ivanova");
    cout << person.GetFullNameWithHistory(1967) << endl;
    
    return 0;
}