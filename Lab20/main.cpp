/*
Author: Brodin Lloyd
Purpose: Lab 7 - Movie ticket price + seat selection with file I/O
*/

#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

//Function Prototypes
float calculatePrice(int age, char day, bool loyalty);      // pass by value
void loadSeats(vector<string> &takenSeats);                  // pass by reference
void saveSeat(const string &seat);                           // file I/O
bool isTaken(const string &seat, const vector<string> &takenSeats);
string chooseSeat(const vector<string> &takenSeats);

//MAIN
int main() {
    vector<string> takenSeats;
    loadSeats(takenSeats);  // load previously taken seats

    char again = 'y';

    while (again == 'y' || again == 'Y') {
        int age;
        char day;
        char loyaltyChar;
        bool loyalty;

        cout << "Welcome to The Theater of Code!\n";

        cout << "Enter your age: ";
        cin >> age;

        cout << "Enter the day (M,T,W,R,F,S,U): ";
        cin >> day;

        cout << "Are you a loyalty member? (y/n): ";
        cin >> loyaltyChar;
        loyalty = (loyaltyChar == 'y' || loyaltyChar == 'Y');

        // Calculate price
        float price = calculatePrice(age, day, loyalty);

        // Seat selection
        string seat = chooseSeat(takenSeats);
        saveSeat(seat);
        takenSeats.push_back(seat);

        cout << fixed << setprecision(2);
        cout << "\nTicket Price: $" << price << endl;
        cout << "Seat " << seat << " successfully booked." << endl;


        cout << "\nWould you like to buy another ticket? (y/n): ";
        cin >> again;
        cout << "\n";
    }

    cout << "Thank you for visiting The Theater of Code!\n";
    return 0;
}

//FUNCTIONS

// 1. Calculates price (pass-by-value)
float calculatePrice(int age, char day, bool loyalty) {
    float price = 12.0f; // regular price

    // Age discounts
    if (age >= 65)
        price = 8.0f;
    else if (age <= 12)
        price = 6.0f;

    // Day discounts
    switch (day) {
    case 'M': case 'm':
        price = 7.0f;
        break;

    case 'W': case 'w':
        if (age >= 65)
            price = 5.0f;
        break;

    case 'F': case 'f':
        if (age <= 12)
            price = 4.0f;
        break;

    // Saturday (S) and Sunday (U) no extra discounts
    }

    // Loyalty discount (10% off)
    if (loyalty)
        price *= 0.90f;

    return price;
}

// 2. Load taken seats from file (pass-by-reference)
void loadSeats(vector<string> &takenSeats) {
    ifstream file("seats.txt");
    string seat;
    while (file >> seat) {
        takenSeats.push_back(seat);
    }
    file.close();
}

// 3. Save seat to file (file I/O)
void saveSeat(const string &seat) {
    ofstream file("seats.txt", ios::app);
    file << seat << endl;
    file.close();
}

// 4. Check if seat is taken
bool isTaken(const string &seat, const vector<string> &takenSeats) {
    for (const string &s : takenSeats) {
        if (s == seat) return true;
    }
    return false;
}

// 5. Seat selection function
string chooseSeat(const vector<string> &takenSeats) {
    vector<string> allSeats = {"A1","A2","A3","A4","A5"};
    string choice;

    cout << "\nAvailable Seats:\n";
    for (const string &s : allSeats) {
        if (isTaken(s, takenSeats))
            cout << s << " (TAKEN)\n";
        else
            cout << s << " (Available)\n";
    }

    while (true) {
        cout << "Choose a seat (A1-A5): ";
        cin >> choice;

        // make input uppercase
        if (choice.length() == 2) {
            choice[0] = toupper(choice[0]);
        }

        // Check valid seat
        bool valid = false;
        for (const string &s : allSeats) {
            if (choice == s)
                valid = true;
        }
        if (!valid) {
            cout << "Invalid seat. Try again.\n";
            continue;
        }

        // Check availability
        if (isTaken(choice, takenSeats)) {
            cout << "That seat is already taken. Pick another.\n";
        } else {
            return choice;
        }
    }
}
