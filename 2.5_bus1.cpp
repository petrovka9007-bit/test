#include <iostream>
#include <map>
#include <vector>
using namespace std;

void NEW_BUS(map<string, vector<string>>& new_bus, string& bus_name, int& stop_count){
    vector<string> stop_names;
    string stop;
    for(int i = 0; i< stop_count; i++){
        cin >> stop;
        stop_names.push_back(stop);
    }
    new_bus[bus_name] = stop_names;
}

void BUSES_FOR_STOP(map<string, vector<string>>& new_bus, string& stop) { 
    bool stop_exist = false;
    string buses_list;  

    for (const auto& [key, value] : new_bus) {
        for (const string& s : value) {
            if (s == stop) {
                stop_exist = true;
                buses_list += key + " "; 
                break;
            }
        }
    }
    

    if (stop_exist) {
        cout  << buses_list << endl;
    } else {
        cout << "No stop" << endl;
    }
}

void STOPS_FOR_BUS(map<string, vector<string>>& new_bus, string& bus_name){ 
    bool bus_exist = false;
        for (const auto& [key, value] : new_bus) {
            if (key == bus_name) {
                bus_exist = true;
                break;
            }
        }
        if (!bus_exist) {
            cout << "No bus" << endl;
            return;
        }
        for (const string& stop : new_bus[bus_name]) {
            cout << "Stop " << stop << ": ";
            bool has_interchange = false;
            for (const auto& [other_bus, stops] : new_bus) {
                if (other_bus != bus_name) {
                    for (const string& other_stop : stops) {
                        if (other_stop == stop) {
                            cout << other_bus << " ";
                            has_interchange = true;
                            break;  
                        }
                    }
                }
            }
            
            if (!has_interchange) {
                cout << "no interchange";
            }
            cout << endl;
        }
}


void ALL_BUSES(map<string, vector<string>>& new_bus){ 
    if (new_bus.empty()){
        cout << "No buses"<< endl;
    } else {
        for(const auto& [key, value] : new_bus){
            cout << "Bus " << key << ": ";
            for(const string& stop : value) {  
                cout << stop << " ";
            }
            cout << endl;
        }
    }
}



int main(){
    map<string, vector<string>> buses;
    int oper = 0;
    int stop_count = 0;
    cin >> oper;
    string comand, bus, stop;
    for (int i = 0; i < oper; i++){
        cin >> comand; 
        if (comand == "NEW_BUS"){
            cin >> bus >> stop_count;
            NEW_BUS (buses, bus, stop_count);
        } else if  (comand == "BUSES_FOR_STOP"){
            cin >> stop;
            BUSES_FOR_STOP(buses, stop);
        }  else if  (comand == "STOPS_FOR_BUS"){
            cin >> bus;
            STOPS_FOR_BUS(buses, bus);
        }  else if  (comand == "ALL_BUSES"){
            ALL_BUSES(buses);
        }
    }
    return 0;
}