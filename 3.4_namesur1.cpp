#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
using namespace std;


class Person {
    public:
        void ChangeFirstName(int year, const string& first_name) {
            fName[year] = first_name;
        }
        void ChangeLastName(int year, const string& last_name) {
            lName[year] = last_name;
        }
        string GetFullName(int year) {
            string name = "";
            for (auto [key, value] : fName)
            {
                if (key <= year)
                {
                    name = value;
                }
                else
                {
                    break;
                }
            }
            string lastname = "";
            for (auto [key, value] : lName)
            {
                if (key <= year)
                {
                    lastname = value;
                }
                else
                {
                    break;
                }
            }
            string truename;
            if (name.size() > 0 && lastname.size() > 0)
            {
                truename = name + " " + lastname;
                return truename;
            }
            else if (name.size() > 0 && lastname.size() == 0)
            {
                truename = name + " with unknown last name";
                return truename;
            }
            else if (name.size() == 0 && lastname.size() > 0)
            {
                truename = lastname + " with unknown first name";
                return truename;
            }
            else
            {
                truename = "Incognito";
                return truename;
            }  
        
        }
    private:
        map<int, string> fName;
        map<int, string> lName;
};

int main() {
    Person person;
    
    person.ChangeFirstName(1965, "Polina");
    person.ChangeLastName(1967, "Sergeeva");
    for (int year : {1900, 1965, 1990}) {
        cout << person.GetFullName(year) << endl;
    }
    
    person.ChangeFirstName(1970, "Appolinaria");
    for (int year : {1969, 1970}) {
        cout << person.GetFullName(year) << endl;
    }
    
    person.ChangeLastName(1968, "Volkova");
    for (int year : {1969, 1970}) {
        cout << person.GetFullName(year) << endl;
    }
    
    return 0;
}