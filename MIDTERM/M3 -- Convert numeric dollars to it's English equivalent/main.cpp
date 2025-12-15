#include <iostream>
#include <string>
using namespace std;

// Function to convert numbers below 1000 into words
string convertBelowThousand(int num) {
    string ones[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine",
                     "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen",
                     "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
    string tens[] = {"", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};

    string result = "";

    if (num >= 100) {
        result += ones[num / 100] + " Hundred";
        num %= 100;
        if (num) result += " ";
    }

    if (num >= 20) {
        result += tens[num / 10];
        num %= 10;
        if (num) result += " " + ones[num];
    } else if (num > 0) {
        result += ones[num];
    }

    return result;
}

// Main conversion function
string numberToWords(int num) {
    if (num == 0) return "Zero";

    string result = "";

    if (num >= 1000) {
        result += convertBelowThousand(num / 1000) + " Thousand";
        num %= 1000;
        if (num) result += " ";
    }

    if (num > 0) {
        result += convertBelowThousand(num);
    }

    return result;
}

int main() {
    cout << "Input an integer [1-3000] convert to an English Check value." << endl;

    int number;
    cin >> number;

    if (number < 1 || number > 3000) {
        cout << "Number out of range." << endl;
        return 1;
    }

    string words = numberToWords(number);
    cout << words << " and no/100's Dollars" << endl;

    return 0;
}
