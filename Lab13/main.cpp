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
using namespace std; //using namespace standard


//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes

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

        if( menuChoice == 2){
            //save game
            string fileName;
            ofstream outFile;

            cout << "Enter a filename to write your save game to\n> ";
            getline( cin, fileName);

            //open file
            outFile.open( fileName );

            //did it work?
            if( outFile.is_open() ){
                //write stuff to file
                outFile << health << endl;
                outFile << attackPower << endl;
                outFile << gold << endl;
                cout << "Game saved sucessfully to " << fileName << "\n";
            } else {
                //didnt open
                cout << "An error occured when opening the file " << fileName << endl;
            }

        } else if ( menuChoice == 3){
            //load game

            string fileName;
            ifstream inFile;
            //getting load file
            cout << "Enter the file name you want to load from.\n> ";
            getline( cin, fileName );

            //open file
            inFile.open( fileName );

            //test if open
            if( inFile.is_open() ){
                //file is loaded
                inFile >> health;
                inFile >> attackPower;
                inFile >> gold;
                cout << "Game loaded sucessfully from " << fileName << ".\n";

                cout << "Your stats:\n";
                cout << "- Health: " << health << endl;
                cout << "- Attack Power: " << attackPower << endl;
                cout << "- Gold: " << gold << endl;

            } else {
                //problem with loading file

            }

        } else if( menuChoice == 4 ){
            isRunning = false;
            //stop game if exit

        } else {
         //roll the dice (1 to 6)
        int diceRoll = rand() % 6 + 1;
        cout << "Rolling the dice... You rolled a " << diceRoll << "\n";
        switch (diceRoll)
    {
        case 1:
        case 2:{ //trap
            int damage = rand() % 6 + 5; //trap damage from 5-10
            cout << "You fell into a trap and took " << damage << " of damage\n";
            health = health - damage;
            if (health <=0) {
                cout << "You have died! Game Over.\n";
                isRunning = false;
            }
            cout << "You have " << health << " hp left\n";
            break;
        }
        case 3:
        case 4: { //monster
            int monsterHealth = rand() % 11 + 10; //set monster health between 10 - 20
            int monsterAttack = rand() % 5 + 2; // monster attack between 2 and 6
            bool fled = false; //did player run 

            while ( monsterHealth > 0 && health > 0 && !fled ){
                cout << "A monster appeared! It has " << monsterHealth << " hp and an attack strength of " << monsterAttack << "\nWhat will you do!!!" << endl;
                cout << "1. Attack\n2. Defend\n3. Flee\n";
                int choice;
                cin >> choice;

                if (choice == 1) { //attack
                    int playerDamage = attackPower + (rand() % 4 + 1);
                    cout << "You attack and deal " << playerDamage << " damage!\n";
                    monsterHealth -= playerDamage;
                    cout << "The monster has " << monsterHealth << " hp left\n";

                    if (monsterHealth <= 0) {
                        cout << "You defeated the monster!\n";
                        gold += 20;
                        cout << "You gained 20 gold. Total gold: " << gold << "\n";
                    } else {
                        cout << "The monster attacks and deals " << monsterAttack << " damage!\n";
                        health -= monsterAttack;

                        if (health <= 0) {
                            cout << "You have died! Game Over.\n";
                            isRunning = false;
                        }
                        cout << "You have " << health << " hp left\n";  
                    }
                }
                else if (choice == 2) { //Defend
                    int reducedDamage = monsterAttack / 2;
                    cout << "You defend and reduce damage to " << reducedDamage << ".\n";
                    health -= reducedDamage;

                    if (health <= 0) {
                        cout << "You have died! Game Over.\n";
                        isRunning = false;
                    }
                    cout << "You have " << health << " hp left\n";
                }
                else if (choice == 3) { // flee
                    int fleeChance = rand() % 2;
                    if (fleeChance == 1){
                        cout << "You escaped successfully!\n";
                        fled = true;
                    } else {
                        cout << "Failed to escape! The monster attacks and deals " << monsterAttack << " damage!\n";
                        health -= monsterAttack * 2;

                        if (health <= 0) {
                            cout << "You have died! Game Over.\n";
                            isRunning = false;
                        }
                        cout << "You have " << health << " hp left\n";
                    }
                } else {
                    cout << "You froze and stoped in your tracks! GULP\n";
                    cout << "The monster attacked and hit a " << monsterAttack * 10 << endl;
                    health -= monsterAttack * 10;
                    if( health <= 0 ){
                        cout << "You died! Game Over.\n";
                        isRunning = false;
                    }
                    cout << "You have " << health << " hp left\n";
                }
            }
                break;
        }
        case 5: { //GOLD
            int goldFound = rand() % 41 + 10; //between 10 - 50 gold
            gold += goldFound;
            cout << "You have found a treasure chest with " << goldFound << " gold!\n";
            cout << "Total gold: " << gold << "\n";
            break;    
        } 
        case 6: {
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
                        health += buff;
                        cout << "The Golden Potion gave you " << buff << " HP!!\n";
                    } else if( item == 1 ){
                        //Golden sword
                        int buff = rand() % 4 + 1; //(1-4)
                        attackPower += buff;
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