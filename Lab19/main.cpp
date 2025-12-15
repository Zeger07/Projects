/*
Author: Brodin Lloyd
Purpose: template to be used for all future homework, labs, exams, projects
*/

//system libraries
#include <iostream>  //imput/output library
#include <cstdlib>
#include <ctime>
#include <fstream> //file library
#include <iomanip>
#include <string> //for get line
#include <cmath> //for min func
using namespace std; //using namespace standard


//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes
int rollDice();
int getMenuChoice();
int combat( int pHp, int pAp, int &gold );
void openChest( int &gold, int &hp, int &ap );
bool saveGame( string fileName, int gold, int health, int attackPower );
void trap( int &, int mod = 6, int offset = 5 );
bool isAlive( int health );
void foundGold( int &gold, int mod = 41, int offset = 10 );
bool loadGame( string fileName, int &health, int &attackPower, int &gold );
string getStr( string prompt );

//execution begins here at main
int main( int argc, char **argv ) {
    // Intalize random seed
    srand(time(0));

    // Player stats
    int health = 50;
    int attackPower = 5;
    int gold = 0;
    int dice = -1; //dice roll
    bool isRunning = true;


    cout << "Welcome to the Dungeon Adventure!\n";
    cout << "You have " << health << " health and a Basic Sword (Attack Power: " << attackPower << ").\n\n";
    
    while( isRunning ){
        int menuChoice = getMenuChoice();
       
        if( menuChoice == 2){
            //save game
            string fileName = getStr( "Enter a filename to write your save game to\n> " );

            //did it work?
            if( saveGame( fileName, gold, health, attackPower ) ){
                cout << "Game saved sucessfully to " << fileName << "\n";
            } else {
                //didnt open
                cout << "An error occured when opening the file " << fileName << endl;
            }

        } else if ( menuChoice == 3){
            //load game
            string fileName = getStr( "Enter the file name you want to load from.\n> " );

            if( !loadGame( fileName, health, attackPower, gold ) ) {
                //problem with loading file
                cout << "An error occurred when opening the file " << fileName << endl;
            } 

        } else if( menuChoice == 4 ){
            isRunning = false;
            //stop game if exit

        } else {
         //roll the dice (1 to 6)
            dice = rollDice();
            cout << "Rolling the dice... You rolled a " << dice << "\n";
        switch (dice)
        {
        case 1:
        case 2:{ //trap
            //call trap func
            trap ( health );
            
            //did we die?
            isRunning = isAlive( health );
            break;
        }
        case 3:
        case 4: { //monster
            health = combat( health, attackPower, gold );
            isRunning = isAlive( health );
            break;
        }
        case 5: { //GOLD
            foundGold( gold );
            break;    
        } 
        case 6: {
            //loot mechanic
            openChest( gold, health, attackPower );
            break;
        }
        
        default:
            cout << "Invalid roll - something went wrong.\n";
            break;
       }
     }
    }

    //Final Outcome
    if (health > 0) {
        cout << "\nYou survived the dungeon MAN YOUR AWSOME!!!\n";
    } else {
        cout << "\nYou have lost Man. Theres always next time!\n";
    }
    cout << "Final Stats:\n";
    cout << "- Health: " << health << "\n";
    cout << "- Gold: " << gold << "\n";
    cout << "- Attack Power: " << attackPower << "\n";
    return 0;
}

int rollDice(){
    return 6;     //rand() % 6 + 1; //roll dice between 1-6
}

int getMenuChoice(){
    int menuChoice;
    do{
        cout << endl << endl;
        cout << "1. Roll the dice\n";
        cout << "2. Save game\n";
        cout << "3. Load game\n";
        cout << "4. Exit\n";
        cin >> menuChoice;
        cin.ignore(); //removes one character from buff
    } while( menuChoice < 1 || menuChoice > 4 );
    return menuChoice;
} 

int combat( int pHp, int pAp, int &gold ){
    //monster stat gen
    int monsterHealth = rand() % 11 + 10; //set monster health between 10 - 20
    int monsterAttack = rand() % 5 + 2; // monster attack between 2 and 6
    bool fled = false; //did player run 

    //while still fighting 
    cout << "\nA monster appeared!";
    while ( monsterHealth > 0 && pHp > 0 && !fled ){
        cout << "The monster has " << monsterHealth << " hp and an attack strength of " << monsterAttack << "\nWhat will you do!!!" << endl;
        cout << "1. Attack\n2. Defend\n3. Flee\n";
        int choice;
        cin >> choice;

        //attack part
        if (choice == 1) { //attack
            int playerDamage = pAp + (rand() % 4 + 1);
            cout << "You attack and deal " << playerDamage << " damage!\n";
            monsterHealth -= playerDamage;
            cout << "The monster has " << max( monsterHealth, 0 ) << " hp left\n";

            if (monsterHealth <= 0) {

                cout << "You defeated the monster!\n";
                gold += 20;
                cout << "You gained 20 gold. Total gold: " << gold << "\n";

            } else {
                cout << "The monster attacks and deals " << monsterAttack << " damage!\n";
                pHp -= monsterAttack;
                cout << "You have " << pHp << " hp left\n";  
            }
        } else if (choice == 2) { //Defend
            int reducedDamage = monsterAttack / 2;
            cout << "You defend and reduce damage to " << reducedDamage << ".\n";
            pHp -= reducedDamage;
            cout << "You have " << pHp << " hp left\n";
        } else if (choice == 2) { //Defend

            int reducedDamage = monsterAttack / 2;
            cout << "You defend and reduce damage to " << reducedDamage << ".\n";
            pHp -= reducedDamage;
            cout << "You have " << pHp << " hp left\n";

            } else if (choice == 3) { // flee
                int fleeChance = rand() % 2;
                if (fleeChance == 1){
                    cout << "You escaped successfully!\n";
                    fled = true;
                } else {
                    cout << "Failed to escape! The monster attacks and deals " << monsterAttack << " damage!\n";
                    pHp -= monsterAttack * 2;
                    cout << "You have " << pHp << " hp left\n";
                    }
                } else {
                    cout << "You froze and stoped in your tracks! GULP\n";
                    cout << "The monster attacked and hit a " << monsterAttack * 10 << endl;
                    pHp -= monsterAttack * 10;
                    cout << "You have " << pHp << " hp left\n";
                }
    }
    return max( pHp, 0 );
}

void openChest( int &gold, int &hp, int &ap){
    //loot mech
    cout << "You found a locked chest!!" << endl;
    cout << "To open the chest, guess the correct lock code (1-5). You have 3 attempts." << endl;

    //user input code
    int uic;
    //correct lock numb
    int lockCode = rand() % 4 + 1; //(1-5)
    //if unlocked
    bool unlocked = false;
    //attempts allowed
    int attempts = 3;
    int a = 0;
    while( a < attempts && !unlocked ) { //attempt to pick lock
        do {cout << "Attempt #" << a + 1 << ", Enter the code ";
        cin >> uic;
        } while ( uic < 1 || uic > 5);
                
        if (uic == lockCode ) {
            cout << "Correct!! It opens with bright lights coming out" << endl;
            unlocked = true;
        } else {
            cout << "Incorrect!! Attempts left: " << attempts - (a + 1) << endl;
        }
        a++;
    } 

    //roll for loot if unlocked
    if( unlocked ){
        int nLoot = rand() % 3 + 1; 
        cout << "The chest contains " << nLoot << " items" << endl;
        //roll for loot 
        for( int l = 0; l < nLoot; l++ ){
            cout << "- Item " << l + 1 << ": ";
            //pick item
            int item = rand() % 3;
            if( item == 0 ){
                //golden potion
                int buff = rand() % 11 + 10; //(10-20)
                hp += buff;
                cout << "The Golden Potion gave you " << buff << " HP!!\n";
            } else if( item == 1 ){
                //Golden sword
                int buff = rand() % 4 + 1; //(1-4)
                ap += buff;
                cout << "The Golden Sword increases damage by " << buff << " Damage\n";
            } else if( item == 2 ){
                //BIG GOLD BAG
                int buff = rand() % 71 + 10; //(10-70)
                gold += buff;
                cout << "The BIG BAG OF GOLD contains " << buff << " Gold!!\n";
                cout << "\tYou have " << gold << " gold now!!\n";
            }
        } 
    }
    return;
}

bool saveGame( string fileName, int gold, int health, int attackPower ){
    ofstream outFile;
    //open file
    outFile.open( fileName );

    //did it work?
    if( outFile.is_open() ){
        //write stuff to file
        outFile << health << endl;
        outFile << attackPower << endl;
        outFile << gold << endl;
        outFile.close();
        return true;
    } else {
        //it didn't open right
        return false;
    }
}

//trap fuction that can be re-used
void trap( int &health, int mod, int offset ){
    int damage = rand() % mod + offset; //trap damage from 5-10
    cout << "You fell into a trap and took " << damage << " of damage\n";
    health = health - damage;
    
}

//detect if player is alive
bool isAlive( int health ){
    if (health <=0) {
        cout << "You have died! Game Over.\n";
        return false;
    } else {
        cout << "You have " << health << " hp left\n";
        return true;
    }
}

void foundGold( int &gold, int mod, int offset ){
    int goldFound = rand() % mod + offset; //between 10 - 50 gold
    gold += goldFound;
    cout << "You have found a treasure chest with " << goldFound << " gold!\n";
    cout << "Total gold: " << gold << "\n";
}


bool loadGame( string fileName, int &health, int &attackPower, int &gold ){
    ifstream inFile;

    //open file
    inFile.open( fileName );

    //test if open
    if( inFile.is_open() ){
        //file is loaded
        inFile >> health;
        inFile >> attackPower;
        inFile >> gold;
        inFile.close();

        cout << "Game loaded sucessfully from " << fileName << ".\n";
        cout << "Your stats:\n";
        cout << "- Health: " << health << endl;
        cout << "- Attack Power: " << attackPower << endl;
        cout << "- Gold: " << gold << endl;
        return true;
    }
    return false;
}

string getStr( string prompt ){
    string input;
    cout << prompt << endl << "> ";
    getline( cin, input );
    return input;
}