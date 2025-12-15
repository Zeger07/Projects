/* 
 * File:   main.cpp
 * Author: Brodin Lloyd
 * Created on October 28, 2025
 * Purpose:  Midterm Menu — exact output formatting
 */

#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;

// Function Prototypes
void Menu();
int  getN();
void def(int);
void problem1();
void problem2();
void problem3();
void problem4();
void problem5();
void problem6();
string numToWords(int);
double factorial(int);

// Execution Begins Here
int main(int argc, char** argv) {
    int inN;

    do {
        Menu();
        inN = getN();
        switch (inN) {
            case 1: problem1(); break;
            case 2: problem2(); break;
            case 3: problem3(); break;
            case 4: problem4(); break;
            case 5: problem5(); break;
            case 6: problem6(); break;
            default: def(inN);
        }
    } while (inN >= 1 && inN <= 6);

    return 0;
}


// Menu

void Menu() {
    cout << endl;
    cout << "Type 1 to execute Problem 1" << endl;
    cout << "Type 2 to execute Problem 2" << endl;
    cout << "Type 3 to execute Problem 3" << endl;
    cout << "Type 4 to execute Problem 4" << endl;
    cout << "Type 5 to execute Problem 5" << endl;
    cout << "Type 6 to execute Problem 6" << endl;
    cout << "Type anything else to exit." << endl << endl;
}


// Exit message

void def(int inN) {
    cout << endl;
    cout << "Typing " << inN << " exits the program." << endl;
}


// Get menu selection

int getN() {
    int inN;
    cin >> inN;
    return inN;
}


// Problem 1: Numbered shape

void problem1() {
    cout << "Create a numbered shape that can be sized." << endl;
    cout << "Input an integer number [1,50] and a character [x,b,f]." << endl;

    int n;
    char ch;
    cin >> n >> ch;

    for (int i = n; i >= 1; --i) {
        for (int s = 0; s < n - i; ++s) cout << ' ';
        cout << i;
        for (int s = 0; s < i - 1; ++s) cout << ' ';
        cout << endl;
    }

}

// Problem 2: Histogram chart

void problem2() {
    cout << "Create a histogram chart." << endl;
    cout << "Input 4 digits as characters." << endl;

    char a, b, c, d;
    cin >> a >> b >> c >> d;
    int nums[4] = {a - '0', b - '0', c - '0', d - '0'};

    for (int i = 0; i < 4; ++i) {
        cout << nums[i] << ' ';
        for (int j = 0; j < nums[i]; ++j) cout << '*';
        cout << endl;
    }
    
}

// Problem 3: Check writer
void problem3() {
    cout << "Input an integer [1-3000] convert to an English Check value." << endl;
    int num;
    cin >> num;

    cout << numToWords(num) << " and no/100's Dollars" << endl;
}

// Helper: Convert number to English words
string numToWords(int n) {
    string ones[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine",
                     "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen",
                     "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
    string tens[] = {"", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
    string result = "";

    if (n >= 1000) {
        result += ones[n / 1000] + " Thousand";
        n %= 1000;
        if (n) result += " ";
    }
    if (n >= 100) {
        result += ones[n / 100] + " Hundred";
        n %= 100;
        if (n) result += " ";
    }
    if (n >= 20) {
        result += tens[n / 10];
        n %= 10;
        if (n) result += " ";
    }
    if (n > 0 && n < 20) {
        result += ones[n];
    }

    return result;
}

// Problem 4: ISP package comparison
void problem4() {
    cout << "ISP charges for service delivered." << endl;
    cout << "Input package A,B,C then hours used for the month" << endl;

    char pkg;
    float hours;
    cin >> pkg >> hours;
    pkg = tolower(pkg);

    double costA = 16.99;
    if (hours > 10 && hours <= 20) costA += (hours - 10) * 0.95;
    else if (hours > 20) costA += 10 * 0.95 + (hours - 20) * 0.85;

    double costB = 26.99;
    if (hours > 20 && hours <= 30) costB += (hours - 20) * 0.74;
    else if (hours > 30) costB += 10 * 0.74 + (hours - 30) * 0.64;

    double costC = 36.99;

    double current = 0;
    if (pkg == 'a') current = costA;
    else if (pkg == 'b') current = costB;
    else current = costC;

    double minCost = min(costA, min(costB, costC));
    char bestPkg;
    if (minCost == costA) bestPkg = 'A';
    else if (minCost == costB) bestPkg = 'B';
    else bestPkg = 'C';

    double savings = current - minCost;
    if (savings < 0) savings = 0;

    cout << fixed << setprecision(2);
    cout << "$" << current << " " << (char)toupper(pkg) << " $" << savings << endl;
}

// Problem 5: Gross pay calculation
void problem5() {
    cout << "Paycheck Calculation." << endl;
    cout << "Input payRate in $'s/hour and hours worked" << endl;

    float payRate, hours;
    cin >> payRate >> hours;
    float grossPay = 0;

    if (hours <= 20) grossPay = payRate * hours;
    else if (hours <= 40) grossPay = 20 * payRate + (hours - 20) * payRate * 1.5;
    else grossPay = 20 * payRate + 20 * payRate * 1.5 + (hours - 40) * payRate * 2.0;

    cout << "$" << fixed << setprecision(2) << grossPay << endl;
}

// Problem 6: Series calculation
void problem6() {
    cout << "Calculate a series f(x)=x-x^3/3!+x^5/5!-x^7/7!+......." << endl;
    cout << "Input x and the number of terms, output f(x)" << endl;

    double x;
    int n;
    cin >> x >> n;

    double result = 0.0;
    for (int i = 0; i < n; i++) {
        int exponent = 2 * i + 1;
        double term = pow(x, exponent) / factorial(exponent);
        if (i % 2 == 0) result += term;
        else result -= term;
    }

    cout << fixed << setprecision(6) << result << endl;
}

// Helper function for factorial
double factorial(int n) {
    double fact = 1.0;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}
