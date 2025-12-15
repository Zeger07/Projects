/*
Author: Brodin Lloyd
Purpose: Lab/Homework Menu for multiple problems
*/

// System libraries
#include <iostream>
#include <iomanip>
#include <climits>
#include <cmath>
#include <string>
using namespace std;

// Function prototypes
void printMenu();
int getUserInput(int counter);

// Problem prototypes
int MinMax3Numbers();
int Factorial();
int CollatzLength();
int CollatzSequence();
int TimeAddWait();
int SodaPopLimit();
int MilitaryTimeConvert();
int PresentValue();
int AverageTestScores();

// Main program
int main() {
    int choice;
    int counter = 0;

    do {
        printMenu();
        choice = getUserInput(counter++);

        switch(choice) {
            case 1: MinMax3Numbers(); break;
            case 2: Factorial(); break;
            case 3: CollatzLength(); break;
            case 4: CollatzSequence(); break;
            case 5: TimeAddWait(); break;
            case 6: SodaPopLimit(); break;
            case 7: MilitaryTimeConvert(); break;
            case 8: PresentValue(); break;
            case 9: AverageTestScores(); break;
            case 10: cout << "Exiting program. Goodbye!\n"; break;
            default: cout << "There is no program for that option\n"; break;
        }

    } while(choice != 10);

    return 0;
}

// Prints the menu
void printMenu() {
    cout << "\n======= Homework Menu =======\n";
    cout << "1. Min and Max of 3 Numbers\n";
    cout << "2. Factorial of a Number\n";
    cout << "3. Collatz Conjecture Length\n";
    cout << "4. Collatz Conjecture Sequence\n";
    cout << "5. Time Add Wait\n";
    cout << "6. Soda Pop Limit\n";
    cout << "7. Military Time Conversion\n";
    cout << "8. Present Value Computation\n";
    cout << "9. Average Test Scores (drop lowest)\n";
    cout << "10. Exit\n";
    cout << "Enter your selection: ";
}

// Gets the user's input
int getUserInput(int counter) {
    int choice;
    cin >> choice;
    cout << "count: " << counter << endl;
    return choice;
}

// ==================== Problem Functions ====================

// 1. Min and Max of 3 Numbers
void findMinMax(int a, int b, int c, int &minVal, int &maxVal) {
    minVal = a;
    maxVal = a;
    if(b < minVal) minVal = b;
    if(b > maxVal) maxVal = b;
    if(c < minVal) minVal = c;
    if(c > maxVal) maxVal = c;
}

int MinMax3Numbers() {
    int x, y, z;
    int minNum, maxNum;
    cout << "Input 3 numbers:\n";
    cin >> x >> y >> z;
    findMinMax(x, y, z, minNum, maxNum);
    cout << "Min = " << minNum << "\nMax = " << maxNum << endl;
    return 0;
}

// 2. Factorial
int factorial(int n) {
    int result = 1;
    for(int i = 1; i <= n; i++) result *= i;
    return result;
}

int Factorial() {
    int num;
    cout << "Enter a number for factorial:\n";
    cin >> num;
    cout << num << "! = " << factorial(num) << endl;
    return 0;
}

// 3. Collatz Length
int collatzLength(int n) {
    int count = 1;
    while(n != 1) {
        if(n % 2 == 0) n /= 2;
        else n = 3*n + 1;
        count++;
    }
    return count;
}

int CollatzLength() {
    int n;
    cout << "Collatz Conjecture Test\nInput a sequence start:\n";
    cin >> n;
    int length = collatzLength(n);
    cout << "Sequence start of " << n << " cycles to 1 in " << length << " steps\n";
    return 0;
}

// 4. Collatz Sequence
int collatzSequence(int n) {
    int count = 1;
    cout << n;
    while(n != 1) {
        if(n % 2 == 0) n /= 2;
        else n = 3*n + 1;
        cout << ", " << n;
        count++;
    }
    cout << endl;
    return count;
}

int CollatzSequence() {
    int start;
    cout << "Collatz Conjecture Test\nInput a sequence start:\n";
    cin >> start;
    int length = collatzSequence(start);
    cout << "Sequence cycles to 1 in " << length << " steps\n";
    return 0;
}

// 5. Time Add Wait
int TimeAddWait() {
    int hour, mins, wait;
    char ap, again;
    do {
        cout << "Enter hour:\n"; cin >> hour;
        cout << "Enter minutes:\n"; cin >> mins;
        cout << "Enter A for AM, P for PM:\n"; cin >> ap;
        cout << "Enter waiting time (minutes):\n"; cin >> wait;

        int totalMinutes = (ap=='P'||ap=='p'? (hour%12 +12)*60 : (hour%12)*60) + mins;
        totalMinutes += wait;

        int newHour = (totalMinutes/60)%24;
        int newMin = totalMinutes % 60;
        char newAP = (newHour>=12)? 'P':'A';
        if(newHour==0) newHour=12; else if(newHour>12) newHour-=12;

        cout << "\nTime after waiting period = " << setw(2) << setfill('0') << newHour 
             << ":" << setw(2) << newMin << " " << newAP << "M\n";

        cout << "Again? (y/n): "; cin >> again;
    } while(again=='y'||again=='Y');
    return 0;
}

// 6. Soda Pop Limit
int SodaPopLimit() {
    const float pct = 0.001f, mDie = 5.0f, mMss=35.0f, canM=350.0f;
    float wEnd, wGrm, hDie, cSwt;
    int cans;

    cout << "Program to calculate Soda Pop limit.\nInput desired weight in lbs:\n";
    cin >> wEnd;
    wGrm = wEnd*453.592f;
    hDie = (mDie/mMss)*wGrm;
    cSwt = canM*pct;
    cans = static_cast<int>(hDie/cSwt);
    cout << "Maximum soda pop cans = " << cans << endl;
    return 0;
}

// 7. Military Time Conversion
int MilitaryTimeConvert() {
    int h24, m24;
    char again;

    do {
        cout << "Enter military time (HH MM): ";
        cin >> h24 >> m24;

        if(h24 < 0 || h24 > 23 || m24 < 0 || m24 > 59) {
            cout << "Invalid time.\n";
        } else {
            int h12 = h24 % 12;
            if(h12 == 0) h12 = 12;
            char ap = (h24 >= 12) ? 'P' : 'A';
            cout << "Standard time: " << h12 << ":" 
                 << (m24 < 10 ? "0" : "") << m24 << " " << ap << "M\n";
        }

        cout << "Convert another? (y/n): ";
        cin >> again;
    } while(again == 'y' || again == 'Y');

    return 0;
}

// 8. Present Value
int PresentValue() {
    float futureVal, rate;
    int years;

    cout << "Present Value Computation\n";
    cout << "Enter Future Value: "; cin >> futureVal;
    cout << "Enter Number of Years: "; cin >> years;
    cout << "Enter Interest Rate (% per year): "; cin >> rate;

    // Direct calculation without a separate function
    float present = futureVal / pow(1 + rate/100.0f, years);

    cout << "Present Value = $" << fixed << setprecision(2) << present << endl;
    return 0;
}

// 9. Average Test Scores
int AverageTestScores() {
    int scores[5];
    cout << "Find the Average of Test Scores by removing the lowest value\n";
    cout << "Input 5 test scores (1-100):\n";

    // Get scores
    for(int i = 0; i < 5; i++) {
        do {
            cin >> scores[i];
            if(scores[i] < 1 || scores[i] > 100)
                cout << "Invalid score. Try again.\n";
        } while(scores[i] < 1 || scores[i] > 100);
    }

    // Find lowest
    int lowest = scores[0];
    int sum = 0;
    for(int i = 0; i < 5; i++) {
        sum += scores[i];
        if(scores[i] < lowest) lowest = scores[i];
    }

    // Calculate average without lowest
    float average = (sum - lowest) / 4.0f;
    cout << "The average test score = " << fixed << setprecision(1) << average << endl;

    return 0;
}
