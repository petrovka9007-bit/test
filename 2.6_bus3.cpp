#include <iostream>
#include <vector>
#include <map>
#include <set>
using namespace std;



int main(){
    map<int, set<string>> buses;
    int oper = 0;
    cin >> oper;
    int count;
    string stop;
    set<string> stops;
    for (int i = 0; i < oper; i++){
        bool bus_exist = false;
        cin >> count;
        for(int i = 0; i < count; i++){
            cin >> stop;
            stops.insert(stop);
        }
        for (const auto& [key, value] : buses) {
            if (value == stops) {
                cout << "Already exists for " << key << endl;
                bus_exist = true;
                break;
            } 
        }
        if (!bus_exist) {
            int new_key = buses.size() + 1;
            buses[new_key] = stops;
            cout << "New bus " << new_key << endl;
        }
        stops.clear();
    }
    return 0;
}