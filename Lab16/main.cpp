/*
Author: Brodin Lloyd
Purpose: template to be used for all future homework, labs, exams, projects
*/

//system libraries
#include <iostream>  //input/output library
#include <cstdlib>
#include <ctime>
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes
void displayWelcome();
int getUserGuess();
int extractHundreds(int number);
int extractTens(int number);
int extractOnes(int number);
void giveHint(int userDigit, int correctDigit, int position);
bool isCorrect(int h, int t, int o, int CH, int CT, int CO); // ✅ fixed prototype

//execution begins here at main
int main(int argc, char **argv) {
    srand(time(0));

    //make secret code
    const int COMBO_H = rand() % 9 + 1;
    const int COMBO_T = rand() % 9 + 1;
    const int COMBO_O = rand() % 9 + 1;

    // cout << COMBO_H << COMBO_T << COMBO_O << endl; //debug line

    bool cracked = false;

    //display the welcome message
    displayWelcome(); 
    
    int tries = 5;
    for (int i = 0; i < tries; i++) {
        //get the guess
        int guess = getUserGuess();

        //parse the guess
        int h = extractHundreds(guess);
        int t = extractTens(guess);
        int o = extractOnes(guess);

        //hints
        giveHint(h, COMBO_H, 1);
        giveHint(t, COMBO_T, 2);
        giveHint(o, COMBO_O, 3);

        //check the guess
        if (isCorrect(h, t, o, COMBO_H, COMBO_T, COMBO_O)) {
            cout << "\nYou cracked the code! The combination was "
                 << COMBO_H << COMBO_T << COMBO_O << "." << endl;
            tries = 0; //stop the loop without having to break
            cracked = true;
        } else {
            cout << "Tries left: " << tries - i - 1 << endl << endl;
        }
    }

    if (!cracked) {
        cout << "You've run out of tries. The correct combination was "
             << COMBO_H << COMBO_T << COMBO_O << ".\n";
    }

    return 0;
}

void displayWelcome() {
    cout << "--- Welcome to the Mystic Number Vault ---\n";
    cout << "You have 5 tries to guess the secret 3-digit code.\n\n";
}

int getUserGuess() {
    int guess;
    while (true) {
        cout << "Enter your 3-digit guess (100 - 999): ";
        cin >> guess;

        if (guess >= 100 && guess <= 999) {
            return guess;
        } else {
            cout << "Invalid input. Input a 3-digit number from 100 to 999.\n";
        }
    }
}

int extractHundreds(int number) {
    return number / 100;
}

int extractTens(int number) { 
    return (number / 10) % 10;
}

int extractOnes(int number) {
    return number % 10;
}

void giveHint(int userD, int correctD, int pos) {
    if (userD == correctD) {
        cout << "Digit " << pos << " is correct!\n";
    } else if (userD > correctD) {
        cout << "Digit " << pos << " is too high.\n";
    } else {
        cout << "Digit " << pos << " is too low.\n";
    }
}

bool isCorrect(int h, int t, int o, int CH, int CT, int CO) { 
    return (h == CH && t == CT && o == CO);
}
