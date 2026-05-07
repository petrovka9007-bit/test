#include <iostream>
#include <string>
using namespace std;

class Player {
    private: 
        string name;
        int health;
        int score;
        int damage;
    public:
        Player(string playerName, int playerHealth, int playerDamage ,int playerScore) {
            name = playerName;
            health = playerHealth;
            score = playerScore;
            damage = playerDamage;
        }
        void displayStatus () {
            cout << "Hero status. Name: " << name << ", Health: " << health <<", Damage: "<< damage <<", Score: "<< score << endl;
        }
        void takeDamage (int damage) {
            health -= damage;
            cout << "Name: " << name << ", Take damage: " << damage << ", Current health is: " << health << endl;
        }
        void addScore (int points) {
            score += points;
            cout << "Name: " << name << ", Gain points: " << points << ", Now have scores: " << score << endl;
        }
        void attack(string enemyName) {
            cout << name << " deals damage with his sword to " << enemyName << " and deals " << damage << " damage" << endl;
        }
        int getPlayerHealth() const {
            return health; 
        }
        ~Player(){
            cout << "Player deleted: " << name << endl;
        }
};

class Enemy{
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
        void takeDamage (int damage) {
            health -= damage;
            cout << "Name: " << name << ", Take damage: " << damage << ", Current health is: " << health << endl;
        }
        void attack(string enemyName) {
            cout << name << " deals damage with his claws to " << enemyName << " and deals " << damage << " damage" << endl;
        }
        int getEnemyHealth() const {
            return health; 
        }
        ~Enemy(){
            cout << "Enemy deleted: " << name << endl;
        }
};

int main() {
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

    Player* player = new Player(playerName, playerHealth, playerDamage,0);
    cout << "Player created: ";
    player->displayStatus();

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
    cout << "Enemy created: ";
    enemy->displayStatus();


    while (player->getPlayerHealth() > 0 && enemy->getEnemyHealth() > 0) {
        player->attack(enemyName);
        enemy->takeDamage(playerDamage);
        enemy->displayStatus();
        enemy->attack(playerName);
        player->takeDamage(enemyDamage);
        player->displayStatus();
    }
    if (player->getPlayerHealth() <= 0 && enemy->getEnemyHealth() > 0) {
        cout << "Player lose!" << endl;
    } else if ( player->getPlayerHealth() > 0 && enemy->getEnemyHealth() <= 0) {
        cout << "Player win!" << endl;
        player->addScore(20);
    } else if (player->getPlayerHealth() < 0 && enemy->getEnemyHealth() < 0) {
        cout << "Draw!"<< endl;
    }
    
    delete player;
    delete enemy;

    cin.get();
    return 0;
   
}
