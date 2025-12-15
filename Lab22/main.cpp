/*
Author: Brodin Lloyd
Purpose: Dungeon Diceventure Game
*/

//system libraries
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

//function prototypes
int rollDice();
int getMenuChoice();
int combat( int pHp, int pAp, int &gold );
void mobStats( string mobName[], int mobHp[], int mobAp[], int mobId );
void openChest( int &gold, int &hp, int &ap );
bool saveGame( string fileName, int gold, int health, int attackPower );
void trap( int &, int mod = 6, int offset = 5 );
bool isAlive( int health );
void foundGold( int &gold, int mod = 41, int offset = 10 );
bool loadGame( string fileName, int &health, int &attackPower, int &gold );
string getStr( string prompt );

//execution begins here
int main( int argc, char **argv ) {
    srand(time(0));

    // Player stats
    int health = 50;
    int attackPower = 5;
    int gold = 0;
    int dice = -1;
    bool isRunning = true;

    cout << "Welcome to the Dungeon Adventure!\n";
    cout << "You have " << health << " health and a Basic Sword (Attack Power: " << attackPower << ").\n\n";
    
    while( isRunning ){
        int menuChoice = getMenuChoice();
       
        if( menuChoice == 2){
            string fileName = getStr( "Enter a filename to write your save game to\n> " );
            if( saveGame( fileName, gold, health, attackPower ) ){
                cout << "Game saved successfully to " << fileName << "\n";
            } else {
                cout << "An error occurred when opening the file " << fileName << endl;
            }

        } else if ( menuChoice == 3){
            string fileName = getStr( "Enter the file name you want to load from.\n> " );
            if( !loadGame( fileName, health, attackPower, gold ) ) {
                cout << "An error occurred when opening the file " << fileName << endl;
            } 

        } else if( menuChoice == 4 ){
            isRunning = false;

        } else {
            dice = rollDice();
            cout << "Rolling the dice... You rolled a " << dice << "\n";

            switch (dice)
            {
            case 1:
            case 2:
                trap( health );
                isRunning = isAlive( health );
                break;

            case 3:
            case 4:
                health = combat( health, attackPower, gold );
                isRunning = isAlive( health );
                break;

            case 5:
                foundGold( gold );
                break;

            case 6:
                openChest( gold, health, attackPower );
                break;
            
            default:
                cout << "Invalid roll.\n";
                break;
            }
        }
    }

    if (health > 0) {
        cout << "\nYou survived the dungeon! Awesome job!\n";
    } else {
        cout << "\nYou have fallen... Better luck next time!\n";
    }

    cout << "Final Stats:\n";
    cout << "- Health: " << health << "\n";
    cout << "- Gold: " << gold << "\n";
    cout << "- Attack Power: " << attackPower << "\n";

    return 0;
}

int rollDice(){
    return rand() % 6 + 1;
}

int getMenuChoice(){
    int menuChoice;
    do{
        cout << endl;
        cout << "1. Roll the dice\n";
        cout << "2. Save game\n";
        cout << "3. Load game\n";
        cout << "4. Exit\n";
        cin >> menuChoice;
        cin.ignore();
    } while( menuChoice < 1 || menuChoice > 4 );
    return menuChoice;
}

void mobStats( string mobName[], int mobHp[], int mobAp[], int mobId ){
    cout << "A " << mobName[mobId] << " appeared!!\n";
    cout << "It has " << mobHp[mobId] << " HP\n";
    cout << "It has " << mobAp[mobId] << " AP\n";
}

int combat( int pHp, int pAp, int &gold ){
    int mobSize = 8;
    string mobName[mobSize] = { 
        "Goblin", "Orc", "Troll", "Goblin Giant",
        "Witch", "Barbarian", "Golem", "Unicorn"
    };
    
    int mobHp[mobSize];
    int mobAp[mobSize];

    // Generate stats
    for (int i = 0; i < mobSize; i++){
        mobHp[i] = rand() % 15 + 15;  
        mobAp[i] = rand() % 6 + 3;    
    }

    int mobId = rand() % mobSize;
    mobStats( mobName, mobHp, mobAp, mobId );

    bool fled = false;

    while (mobHp[mobId] > 0 && pHp > 0 && !fled){
        cout << "\nWhat will you do?\n";
        cout << "1. Attack\n2. Defend\n3. Flee\n> ";
        int choice;
        cin >> choice;

        if (choice == 1){ 
            int dmg = pAp + (rand() % 4 + 1);
            cout << "You attack and deal " << dmg << " damage!\n";
            mobHp[mobId] -= dmg;
            cout << "Monster HP: " << max(mobHp[mobId], 0) << endl;

            if (mobHp[mobId] > 0){
                cout << "Monster attacks dealing " << mobAp[mobId] << "!\n";
                pHp -= mobAp[mobId];
            }
        }
        else if (choice == 2){ 
            int reduced = mobAp[mobId] / 2;
            cout << "You defend! Damage reduced to " << reduced << ".\n";
            pHp -= reduced;
        }
        else if (choice == 3){
            int fleeChance = rand() % 2;
            if (fleeChance){
                cout << "You escaped successfully!\n";
                fled = true;
            } else {
                cout << "Failed to escape! Monster deals DOUBLE DAMAGE!\n";
                pHp -= mobAp[mobId] * 2;
            }
        }
        else {
            cout << "Invalid choice, you hesitate!\n";
            pHp -= mobAp[mobId] * 10;
        }
    }

    if (mobHp[mobId] <= 0){
        cout << "You defeated the " << mobName[mobId] << "!\n";
        gold += 20;
        cout << "You earned 20 gold! Total: " << gold << endl;
    }

    return max(pHp, 0);
}

void openChest( int &gold, int &hp, int &ap ){
    cout << "You found a locked chest!\n";
    cout << "Guess the code (1-5). You have 3 attempts!\n";

    int lockCode = rand() % 5 + 1;
    bool unlocked = false;

    for (int i = 1; i <= 3; i++){
        int guess;
        do {
            cout << "Attempt #" << i << ": ";
            cin >> guess;
        } while (guess < 1 || guess > 5);

        if (guess == lockCode){
            cout << "Chest unlocked!\n";
            unlocked = true;
            break;
        } else {
            cout << "Incorrect. Attempts left: " << (3 - i) << endl;
        }
    }

    if (!unlocked){
        cout << "Chest remained locked.\n";
        return;
    }

    int nLoot = rand() % 3 + 1;
    cout << "The chest contains " << nLoot << " items!\n";

    for (int i = 0; i < nLoot; i++){
        int item = rand() % 3;
        if (item == 0){
            int buff = rand() % 11 + 10;
            hp += buff;
            cout << "+ Golden Potion! +" << buff << " HP\n";
        } 
        else if (item == 1){
            int buff = rand() % 4 + 1;
            ap += buff;
            cout << "+ Golden Sword! +" << buff << " Attack\n";
        } 
        else {
            int buff = rand() % 71 + 10;
            gold += buff;
            cout << "+ Big Bag of Gold! +" << buff << " gold\n";
        }
    }
}

bool saveGame( string fileName, int gold, int health, int attackPower ){
    ofstream out(fileName);
    if (!out.is_open()) return false;

    out << health << endl;
    out << attackPower << endl;
    out << gold << endl;

    return true;
}

void trap( int &health, int mod, int offset ){
    int damage = rand() % mod + offset;
    cout << "You fell into a trap and took " << damage << " damage!\n";
    health -= damage;
}

bool isAlive( int health ){
    if (health <= 0){
        cout << "You have died! Game Over.\n";
        return false;
    }
    cout << "You have " << health << " HP left.\n";
    return true;
}

void foundGold( int &gold, int mod, int offset ){
    int found = rand() % mod + offset;
    gold += found;
    cout << "You found " << found << " gold!\n";
    cout << "Total gold: " << gold << endl;
}

bool loadGame( string fileName, int &health, int &attackPower, int &gold ){
    ifstream in(fileName);
    if (!in.is_open()) return false;

    in >> health;
    in >> attackPower;
    in >> gold;

    cout << "Game loaded successfully!\n";
    cout << "Health: " << health << "\nAttack: " << attackPower << "\nGold: " << gold << endl;

    return true;
}

string getStr( string prompt ){
    cout << prompt << endl << "> ";
    string input;
    cin.ignore();
    getline(cin, input);
    return input;
}
