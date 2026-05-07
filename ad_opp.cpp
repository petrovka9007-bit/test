#include <iostream>
#include <string>
#include <vector>
using namespace std;

// template <typename T>
// class GameEntity {
//     private:
//         T value;
//         string name;
//     public:
//         GameEntity(string dataName, T initialValue) : name(dataName) , value(initialValue) {
//             void setValue(T newValue) { value = newValue; }
//             T getValue() const { return value; }
//             void display() {
//                 cout << name << ": " << value << endl;
//             }
//         }
// };

class IMovable {
    public:
        virtual void move() = 0;
        virtual ~IMovable() = default;
};

class GameEntity {
    public:
        virtual void update() = 0;
        virtual void render() = 0;
        virtual void takeDamage(int damage) = 0; 
        virtual ~GameEntity() = default;
        string getName() { return name; }
    protected:
    string name;
    int health;
};

class Player : public GameEntity, virtual public IMovable {
    private: 
        string name;
        int health;
        int damage;
    public:
        Player(string playerName, int playerHealth, int playerDamage) {
            name = playerName;
            health = playerHealth;
            damage = playerDamage;
        }
        void displayStatus() {
            cout << "Hero status. Name: " << name << ", Health: " << health <<", Damage: "<< damage <<", Score: "<< endl;
        }
        void attack(string enemyName) {
            cout << name << " deals damage with his sword to " << enemyName << " and deals " << damage << " damage" << endl;
        }
        int getPlayerHealth() const {
            return health; 
        }
        void takeDamage(int damage) override{
            health -= damage;
            cout << "Name: " << name << ", Take damage: " << damage << ", Current health is: " << health << endl;
            if (health < 0) health = 0;
        }
        void move() override{
            cout << name << " move quickly" << endl;
        }
        void render() override{
            cout << name << " show on the screen" << endl; 
        }
        void update() override{
            cout << name << " updates the position" << endl;
        }
        ~Player(){
            cout << "Player deleted: " << name << endl;
        }
};

class Enemy : public GameEntity, virtual public IMovable {
    private:
        string name;
        int health; 
        int damage;
    public:
        Enemy (string enemyName, int enemyHealth, int enemyDamage) {
            name = enemyName;
            health = enemyHealth;
            damage = enemyDamage;
        }
        void displayStatus() {
            cout << "Enemy status. Name: " << name << ", Health: " << health << endl;
        }
        void takeDamage (int damage) override {
            health -= damage;
            cout << "Name: " << name << ", Take damage: " << damage << ", Current health is: " << health << endl;
        }
        void attack(string enemyName) {
            cout << name << " deals damage with his claws to " << enemyName << " and deals " << damage << " damage" << endl;
        }
        int getEnemyHealth() const {
            return health; 
        }
        void move() override{
            cout << name << " move slowly" << endl;
        }
        void render() override{
            cout << name << " show on the screen" << endl; 
        }
        void update() override{
            cout << name << " updates the position" << endl;
        }
        ~Enemy(){
            cout << "Enemy deleted: " << name << endl;
        }
};

int main() {
    vector<GameEntity*> entities;
    string playerName;
    cout << "Input player name: ";
    cin >> playerName;

    int playerHealth;
    cout << "Input player health: ";
    cin >> playerHealth;
        if (playerHealth>0) {
        } else {
            cout << "You must input positive integers!";
            cin.get();
            return 0;
        }

    int playerDamage;
    cout << "Input player attack damage: ";
    cin >> playerDamage;
        if (playerDamage>0) {
        } else {
            cout << "You must input positive integers!";
            cin.get();
            return 0;
        }

    Player* player = new Player(playerName, playerHealth, playerDamage);

    string enemyName;
    cout << "Input enemy name: ";
    cin >> enemyName;

    int enemyHealth;
    cout << "Input enemy health: ";
    cin >> enemyHealth;
        if (enemyHealth>0) {
        } else {
            cout << "You must input positive integers!";
            cin.get();
            return 0;
        }

    int enemyDamage;
    cout << "Input enemy attack damage: ";
    cin >> enemyDamage;
        if (enemyDamage>0) {
        } else {
            cout << "You must input positive integers!";
            cin.get();
            return 0;
        }

    Enemy* enemy = new Enemy (enemyName, enemyHealth, enemyDamage);

    
    entities.push_back(player);
    entities.push_back(enemy);
    
    // for (int i = 0; i < 2; i++) {
    //     entities[i]->update();
    //     entities[i]->render();
    //     entities[i]->takeDamage(20);
    // }


    while (player->getPlayerHealth() > 0 && enemy->getEnemyHealth() > 0) {
        for (GameEntity* entity : entities) {
            entity->update();
            entity->render();
        }
        player->attack(enemyName);
        enemy->takeDamage(playerDamage);
        player->move();
        enemy->attack(playerName);
        player->takeDamage(enemyDamage);
        enemy->move();
    }
    if (player->getPlayerHealth() <= 0 && enemy->getEnemyHealth() > 0) {
        cout << "Player lose!" << endl;
    } else if ( player->getPlayerHealth() > 0 && enemy->getEnemyHealth() <= 0) {
        cout << "Player win!" << endl;
    } else if (player->getPlayerHealth() <= 0 && enemy->getEnemyHealth() <= 0) {
        cout << "Draw!"<< endl;
    }
    
    for (GameEntity* entity : entities) {
        delete entity;
    }
    entities.clear();

    cin.get();
    return 0;
   
}
