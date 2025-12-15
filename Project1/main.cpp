// Royal Pigs Dice - Project 1
// Author: Brodin Lloyd
// Description: A dice game between human and computer. 
// First to 100 points wins. Stats are saved between sessions.

#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <string>
#include <ctime>
using namespace std;

int main() {
    // Seed random number generator
    srand(static_cast<unsigned int>(time(nullptr)));

    // Local constants
    const int WIN = 100; // points to win

    // Declare variables (<= 7 characters)
    int hScr = 0, cScr = 0;        // human and computer scores
    int hWin = 0, cWin = 0;        // total wins
    int gPlay = 0;                 // games played
    int opt = 0;                   // menu option
    bool again = true;             // play again flag
    string name;                   // player name for string usage

    // File input/output objects
    ifstream inF;
    ofstream outF;

    // Ask player name to use string requirement
    cout << "Welcome to Royal Pigs Dice!\n";
    cout << "Enter your name: ";
    getline(cin, name);

    // Read previous stats from file if it exists
    inF.open("pig_stats.txt");
    if (inF.is_open()) {
        inF >> gPlay >> hWin >> cWin;
        inF.close();
    }

    // Main play-again loop
    while (again) {
        hScr = 0;
        cScr = 0;
        bool gameEnd = false; // used instead of breaks

        cout << "\nHello " << name << "! First to " << WIN << " points wins.\n";
        cout << "Who goes first? (1) You  (2) Computer: ";
        cin >> opt;

        // Input validation for first turn choice
        while (opt != 1 && opt != 2) {
            cout << "Invalid input. Please enter 1 or 2: ";
            cin >> opt;
        }

        int turn = (opt == 2) ? 1 : 0; // 0 = human, 1 = computer

        // Game continues until someone reaches WIN
        while (!gameEnd) {
            if (turn == 0) {
                // ----- Human Turn -----
                int tTot = 0; // turn total
                bool tOver = false;

                cout << "\n--- Your Turn ---\n";
                cout << "Your Score: " << hScr << "  Computer: " << cScr << "\n";

                while (!tOver) {
                    cout << "(1) Roll  (2) Hold : ";
                    cin >> opt;

                    // Validate input
                    while (opt != 1 && opt != 2) {
                        cout << "Invalid choice. Enter 1 or 2: ";
                        cin >> opt;
                    }

                    if (opt == 1) {
                        int roll = (rand() % 6) + 1;
                        cout << "You rolled: " << roll << "\n";

                        if (roll == 1) {
                            cout << "Rolled a 1! No points added this turn.\n";
                            tTot = 0;
                            tOver = true;
                        } else {
                            tTot += roll;
                            cout << "Turn total: " << tTot << "\n";
                            if (hScr + tTot >= WIN) {
                                hScr += tTot;
                                tOver = true;
                            }
                        }
                    } else if (opt == 2) {
                        hScr += tTot;
                        cout << "You hold. New score: " << hScr << "\n";
                        tOver = true;
                    }

                    // Check for win
                    if (hScr >= WIN) {
                        cout << "\n*** " << name << " wins with " << hScr << " points! ***\n";
                        hWin++;
                        gPlay++;
                        gameEnd = true;
                        tOver = true;
                    }
                }
                turn = 1; // switch to computer
            }

            // ----- Computer Turn -----
            if (!gameEnd && turn == 1) {
                int tTot = 0;
                bool tOver = false;

                cout << "\n--- Computer's Turn ---\n";
                cout << "Your Score: " << hScr << "  Computer: " << cScr << "\n";

                while (!tOver) {
                    int roll = (rand() % 6) + 1;
                    cout << "Computer rolled: " << roll << "\n";

                    if (roll == 1) {
                        cout << "Computer rolled a 1! No points added.\n";
                        tTot = 0;
                        tOver = true;
                    } else {
                        tTot += roll;
                        cout << "Computer's turn total: " << tTot << "\n";

                        // Computer holds at 20 or higher
                        if (tTot >= 20 || cScr + tTot >= WIN) {
                            cout << "Computer decides to hold.\n";
                            cScr += tTot;
                            cout << "Computer new score: " << cScr << "\n";
                            tOver = true;
                        }
                    }

                    // Check for win
                    if (cScr >= WIN) {
                        cout << "\n*** Computer wins with " << cScr << " points! ***\n";
                        cWin++;
                        gPlay++;
                        gameEnd = true;
                        tOver = true;
                    }
                }
                turn = 0; // switch back to human
            }
        }

        // Save updated stats to file
        outF.open("pig_stats.txt");
        if (outF.is_open()) {
            outF << gPlay << " " << hWin << " " << cWin << "\n";
            outF.close();
        }

        // Display game summary
        cout << "\n--- Game Summary ---\n";
        cout << left << setw(14) << "Games:" << gPlay << "\n";
        cout << left << setw(14) << name + " wins:" << hWin << "\n";
        cout << left << setw(14) << "Computer:" << cWin << "\n";

        // Ask if user wants to play again
        cout << "\nPlay again? (1) Yes  (2) No: ";
        cin >> opt;

        // Validate input
        while (opt != 1 && opt != 2) {
            cout << "Invalid input. Please enter 1 or 2: ";
            cin >> opt;
        }

        if (opt == 1) {
            again = true;
        } else {
            again = false;
        }
    }

    cout << "\nThanks for playing Royal Pigs Dice, " << name << "!\n";
    cout << "Stats saved to pig_stats.txt\n";

    return 0;
}
