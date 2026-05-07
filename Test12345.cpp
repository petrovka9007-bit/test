#include <iostream>
#include <vector>
#include <memory>
using namespace std;

class Room{
    public:
        string size;
        unique_ptr<string> loot;
        Room(string currentSize, unique_ptr<string> currentLoot){
                size = currentSize;
                loot = move(currentLoot);
            }
        void discribeRoom(){
            cout << "This room is " << size;

            if (loot) {
                cout << " and have " << *loot << endl;
            } else {
                cout << " and have nothing" << endl;
            }
        }
        unique_ptr<string> takeLoot(){
            if(loot){
            cout<<"You earn: "<<*loot<<endl;
            } else {
            cout << " and have nothing" << endl;
            }
            return move(loot);
        }
};



class Inventory{
    protected:
        int sizeInv;
        vector<unique_ptr<string>> myLoot;
    public:
        Inventory(int currentSize){
            sizeInv = currentSize;
        }
        void checkSize(){
            cout<<"You have: "<<sizeInv<<"free slots"<<endl;
        }
        virtual void addItem(unique_ptr<string> item){
            if (sizeInv > 0) {
                myLoot.push_back(move(item)); 
                sizeInv--;
                cout << "Item added! Free slots: " << sizeInv << endl;
            } else {
                cout << "No space in inventory!" << endl;
            }
        }
        void showInventory(){
            for (auto& ml : myLoot){
                cout<<"You have: "<< *ml<<endl;
            }
        }
};

class Hero{
    protected:
        Inventory heroInventory;
        int hp;
        int dmg;
        string heroName;
    public:
        Hero(int startHP, int startDMG, string startName, const Inventory& currenHeroInv):heroInventory(currenHeroInv){
            hp = startHP;
            dmg = startDMG;
            heroName = startName;
            cout<<"Hello, traveler. I see your name is " << heroName <<endl;
        }
        void hAttack(){
            cout<<"You attack"<<endl;
        }
        void pickUpItem(unique_ptr<string> item) {
            heroInventory.addItem(move(item)); 
        }
        void skippItem(){
            cout<<"You decide to skipp"<<endl;
            cout<<"Decide where to go"<< endl;
        }
        void checkBag() {
            heroInventory.checkSize(); 
        }

};

class Enemy{
    protected:
        int hp;
        int dmg;
        string enemyName;
    public:
        Enemy(int currentHP, int currentDMG, string currentName){
            hp = currentHP;
            dmg = currentDMG;
            enemyName = currentName;
            cout<<"You meet Enemy"<< endl;
        }
        virtual void eAttack(){
            cout<<"Enemy attack you" << endl;
        }
        virtual ~Enemy(){
        cout<<"Enemy down"<<endl;
    }
};

class Boss: public Enemy{
    public:
        Boss (int bossHP, int bossDMG, string bossName) : Enemy (bossHP, bossDMG, bossName){
            cout<<"You meet Boss"<<endl;
        }
        void eAttack() override{
            cout<<"Boss attack you" << endl;
        }
};


int main() {
    Inventory basicInv(5);
    Hero myHero(100, 10, "Fav", basicInv);
    cout<<"Enter where to go? You can enter: south, north, west, east. Choose your way! (or if u wanna end game say \"end\")"<<endl;
    vector<shared_ptr<Room>> rooms;
    rooms.push_back(make_shared<Room>("Start room", make_unique<string>("Nothing"))); // start
    rooms.push_back(make_shared<Room>("Big", make_unique<string>("Golden Sword"))); // south
    rooms.push_back(make_shared<Room>("Standard", make_unique<string>("Heal potion"))); //north
    rooms.push_back(make_shared<Room>("Large", make_unique<string>("Many enemies"))); // east
    rooms.push_back(make_shared<Room>("Biger", make_unique<string>("Boss"))); // west

    int currentRoomIndex = 0;
    string way;
    cin>>way;
    string action;
    while (way!="end"){
        
        if (way=="south"){
            currentRoomIndex +=1;
            if(currentRoomIndex<0 || currentRoomIndex>=rooms.size()){
                cout<<"Choose another direction, becaus it's a dead end"<<endl;
            } else {
                rooms[currentRoomIndex]->discribeRoom();
                cout<<"What u gona do? Take or Skipp?"<<endl;
                cin >> action;
                if (action=="Take"){
                    auto item = rooms[currentRoomIndex]->takeLoot();
                    myHero.pickUpItem(move(item));
                } else if (action =="Skipp"){
                myHero.skippItem();
                }
            }
        } else if (way == "north"){
            currentRoomIndex -=1;
            if(currentRoomIndex<0 || currentRoomIndex>=rooms.size()){
                cout<<"Choose another direction, becaus it's a dead end"<<endl;
            } else {
                rooms[currentRoomIndex]->discribeRoom();
                cout<<"What u gona do? Take or Skipp?"<<endl;
                cin >> action;
                if (action=="Take"){
                    auto item = rooms[currentRoomIndex]->takeLoot();
                    myHero.pickUpItem(move(item));
                } else if (action =="Skipp"){
                myHero.skippItem();
                }
            }
        }  else if (way == "east"){
            currentRoomIndex -=2;
            if(currentRoomIndex<0 || currentRoomIndex>=rooms.size()){
                cout<<"Choose another direction, becaus it's a dead end"<<endl;
            } else {
                rooms[currentRoomIndex]->discribeRoom();
                cout<<"What u gona do? Take or Skipp?"<<endl;
                cin >> action;
                if (action=="Take"){
                    auto item = rooms[currentRoomIndex]->takeLoot();
                    myHero.pickUpItem(move(item));
                } else if (action =="Skipp"){
                myHero.skippItem();
                }
            }
        }  else if (way == "west"){
            currentRoomIndex +=2;
            if(currentRoomIndex<0 || currentRoomIndex>=rooms.size()){
                cout<<"Choose another direction, becaus it's a dead end"<<endl;
            } else {
                rooms[currentRoomIndex]->discribeRoom();
                cout<<"What u gona do? Take or Skipp?"<<endl;
                cin >> action;
                if (action=="Take"){
                    auto item = rooms[currentRoomIndex]->takeLoot();
                    myHero.pickUpItem(move(item));
                } else if (action =="Skipp"){
                myHero.skippItem();
                }
            }
        }
        cin>>way;
    }
  


    return 0;
}