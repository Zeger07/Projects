#include <iostream>
using namespace std;

int main() {
    cout << "Create a histogram chart." << endl;
    cout << "Input 4 digits as characters." << endl;

    string input;
    cin >> input;

    // Validate input length
    if (input.length() != 4) {
        cout << "Error: You must enter exactly 4 characters." << endl;
        return 1;
    }

    // Process digits in reverse order
    for (int i = 3; i >= 0; i--) {
        char ch = input[i];
        cout << ch << " ";
        if (isdigit(ch)) {
            int num = ch - '0'; // convert char to integer
            for (int j = 0; j < num; j++) {
                cout << "*";
            }
        } else {
            cout << "?";
        }
        cout << endl;
    }

    return 0;
}
