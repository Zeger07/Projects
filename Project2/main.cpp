/*
 Royal Pigs Dice - Project 2
 Author: Brodin Lloyd

 Description:
 Revised version of Project 1.
 Demonstrates functions, arrays, searching, sorting, file I/O,
 pass by value/reference, default parameters, and formatted output.
 Displays running scores after each turn.
*/

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <fstream>
#include <string>
#include <ctime>
using namespace std;

/* ===== Function Prototypes ===== */
int  rollD(); // Roll a dice and return value 1-6
bool chkWin(int scr, int win); // Check if score reaches win

void menu(int &opt); // Display menu and get user choice
void loadF(string nam[], int win[], int gam[], int &cnt); // Load stats from file
void saveF(string nam[], int win[], int gam[], int cnt); // Save stats to file

void humT(int &hScr, int cScr, int win, int hist[][50], int &idx); // Human turn
void comT(int &cScr, int hScr, int win, int hist[][50], int &idx); // Computer turn

void sortA(string nam[], int win[], int gam[], int cnt); // Sort leaderboard
int  findA(string nam[], int cnt, string key); // Find player index
void showL(string nam[], int win[], int gam[], int cnt); // Show leaderboard

/* ===== MAIN ===== */
int main() {
    srand(static_cast<unsigned int>(time(nullptr))); // Seed RNG

    const int WIN = 100; // Points to win
    const int MAX = 10;  // Max players

    string nam[MAX]; // Player names
    int win[MAX];    // Wins
    int gam[MAX];    // Games played
    int cnt = 0;     // Current number of players

    int hScr = 0, cScr = 0; // Human and computer scores
    int opt = 0;            // Menu option
    bool run = true;        // Main loop flag

    int hist[2][50];        // Dice roll history [player][roll index]
    int hIdx = 0, cIdx = 0; // Indices for rolls

    string plyr; // Player name input

    loadF(nam, win, gam, cnt); // Load stats from file

    cout << "Welcome to Royal Pigs Dice!\n";
    cout << "Enter your name: ";
    getline(cin, plyr);

    int pos = findA(nam, cnt, plyr); // Check if player exists
    if (pos == -1 && cnt < MAX) { // Add new player if not found
        nam[cnt] = plyr;
        win[cnt] = 0;
        gam[cnt] = 0;
        pos = cnt;
        cnt++;
    }

    while (run) {
        menu(opt); // Show menu

        switch (opt) {
        case 1: { // Play Game
            hScr = 0; cScr = 0;
            hIdx = 0; cIdx = 0;
            bool end = false;

            while (!end) {
                humT(hScr, cScr, WIN, hist, hIdx); // Human turn
                if (chkWin(hScr, WIN)) {
                    cout << "\n*** You win! ***\n";
                    win[pos]++;
                    gam[pos]++;
                    end = true;
                }

                if (!end) {
                    comT(cScr, hScr, WIN, hist, cIdx); // Computer turn
                    if (chkWin(cScr, WIN)) {
                        cout << "\n*** Computer wins! ***\n";
                        gam[pos]++;
                        end = true;
                    }
                }
            }

            saveF(nam, win, gam, cnt); // Save stats after game
            break;
        }

        case 2: // Show Leaderboard
            sortA(nam, win, gam, cnt); // Sort by wins
            showL(nam, win, gam, cnt);
            break;

        case 3: { // Search Player
            string key;
            cout << "Enter player name: ";
            cin >> key;
            int f = findA(nam, cnt, key);
            if (f != -1) {
                cout << key << " Wins: " << win[f]
                     << " Games: " << gam[f] << "\n";
            } else {
                cout << "Player not found.\n";
            }
            break;
        }

        case 4: // Quit
            run = false;
            break;
        }
    }

    cout << "\nThanks for playing Royal Pigs Dice!\n";
    return 0;
}

/* ===== FUNCTIONS ===== */

// Display menu and get user choice
void menu(int &opt) {
    cout << "\n--- Menu ---\n";
    cout << "1. Play Game\n";
    cout << "2. View Leaderboard\n";
    cout << "3. Search Player\n";
    cout << "4. Quit\n";
    cout << "Choice: ";
    cin >> opt;

    while (opt < 1 || opt > 4) { // Validate input
        cin >> opt;
    }
}

// Roll a dice (1-6)
int rollD() {
    return (rand() % 6) + 1;
}

// Check win condition
bool chkWin(int scr, int win) {
    return scr >= win;
}

// Human turn
void humT(int &hScr, int cScr, int win, int hist[][50], int &idx) {
    int tTot = 0; // Turn total
    int opt = 0;
    bool end = false;

    cout << "\n--- Your Turn ---\n";

    while (!end) {
        cout << "(1) Roll (2) Hold: ";
        cin >> opt;

        if (opt == 1) {
            int roll = rollD();     // Roll dice
            hist[0][idx++] = roll;  // Store roll
            cout << "You rolled: " << roll << "\n";

            if (roll == 1) {
                tTot = 0; // Lose turn points
                end = true;
            } else {
                tTot += roll; // Add to turn total
                if (hScr + tTot >= win) {
                    hScr += tTot; // Add total to score if reaches WIN
                    end = true;
                }
            }
        }

        if (opt == 2) { // Hold
            hScr += tTot;
            end = true;
        }
    }

    // Display running scores after turn
    cout << "\n--- Scores ---\n";
    cout << "Player: " << hScr << "  Computer: " << cScr << "\n";
}

// Computer turn
void comT(int &cScr, int hScr, int win, int hist[][50], int &idx) {
    int tTot = 0;
    bool end = false;

    cout << "\n--- Computer Turn ---\n";

    while (!end) {
        int roll = rollD();        // Roll dice
        hist[1][idx++] = roll;     // Store roll
        cout << "Computer rolled: " << roll << "\n";

        if (roll == 1) {
            tTot = 0; // Lose turn points
            end = true;
        } else {
            tTot += roll;
            if (tTot >= 20 || cScr + tTot >= win) { // AI holds at 20 or more
                cScr += tTot;
                end = true;
            }
        }
    }

    // Display running scores after turn
    cout << "\n--- Scores ---\n";
    cout << "Player: " << hScr << "  Computer: " << cScr << "\n";
}

// Load player stats from file
void loadF(string nam[], int win[], int gam[], int &cnt) {
    ifstream inF("pig_stats.txt");
    cnt = 0;

    if (inF.is_open()) {
        while (inF >> nam[cnt] >> win[cnt] >> gam[cnt]) {
            cnt++;
        }
        inF.close();
    }
}

// Save player stats to file
void saveF(string nam[], int win[], int gam[], int cnt) {
    ofstream outF("pig_stats.txt");
    for (int i = 0; i < cnt; i++) {
        outF << nam[i] << " " << win[i] << " " << gam[i] << "\n";
    }
}

// Bubble sort leaderboard by wins
void sortA(string nam[], int win[], int gam[], int cnt) {
    for (int i = 0; i < cnt - 1; i++) {
        for (int j = i + 1; j < cnt; j++) {
            if (win[j] > win[i]) { // Swap if higher wins
                swap(win[i], win[j]);
                swap(gam[i], gam[j]);
                swap(nam[i], nam[j]);
            }
        }
    }
}

// Linear search for player
int findA(string nam[], int cnt, string key) {
    for (int i = 0; i < cnt; i++) {
        if (nam[i] == key) return i;
    }
    return -1;
}

// Display leaderboard
void showL(string nam[], int win[], int gam[], int cnt) {
    cout << "\n--- Leaderboard ---\n";
    cout << left << setw(12) << "Name"
         << setw(8) << "Wins"
         << setw(8) << "Games" << "\n";

    for (int i = 0; i < cnt; i++) {
        cout << left << setw(12) << nam[i]
             << setw(8) << win[i]
             << setw(8) << gam[i] << "\n";
    }
}
