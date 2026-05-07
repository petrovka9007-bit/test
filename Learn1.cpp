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
            cout<<"You earn: "<<*loot<<endl;
            return move(loot);
        }
};



class Inventory{
    protected:
        int sizeInv;
    public:
        Inventory(int currentSize){
            sizeInv = currentSize;
        }
        void checkSize(){
            cout<<"You have: "<<sizeInv<<"free slots"<<endl;
        }
        virtual void addItem(){
            sizeInv=sizeInv-1;
            cout<<"You take something and Inventory: "<<sizeInv<<" now have free slots"<<endl;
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
        void pickUpItem() {
            heroInventory.addItem(); 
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
            rooms[currentRoomIndex+1]->discribeRoom();
            cout<<"What u gona do? Take or skipp?"<<endl;
            cin >> action;
            if (action=="Take"){
                rooms[currentRoomIndex+1]->takeLoot();
                myHero.pickUpItem();
            } else if (action =="Skipp"){
                cout<<"You decide to skipp"<<endl;
            }
        } else if (way == "north"){
            rooms[currentRoomIndex+2]->discribeRoom();
            cout<<"What u gona do? Take or skipp?"<<endl;
            cin >> action;
            if (action=="Take"){
                rooms[currentRoomIndex+2]->takeLoot();
                myHero.pickUpItem();
            } else if (action =="Skipp"){
                cout<<"You decide to skipp"<<endl;
            }
        }  else if (way == "east"){
            rooms[currentRoomIndex+3]->discribeRoom();
        }  else if (way == "west"){
            rooms[currentRoomIndex+4]->discribeRoom();
        }
        cin>>way;
    }
  


    return 0;
}