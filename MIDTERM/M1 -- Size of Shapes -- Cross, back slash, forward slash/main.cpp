#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Create a numbered shape that can be sized." << endl;
    cout << "Input an integer number [1,50] and a character [x,b,f]." << endl;

    int n;
    char ch;
    cin >> n >> ch;

    if (n < 1 || n > 50 || (ch != 'x' && ch != 'b' && ch != 'f')) {
        cout << "Invalid input. Please enter a number [1-50] and character [x,b,f]." << endl;
        return 1;
    }

    // CROSS pattern (x)
    if (ch == 'x') {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (j == i)
                    cout << n - i + 1;   // left diagonal (descending)
                else if (j == (n - i + 1))
                    cout << i;           // right diagonal (ascending)
                else
                    cout << " ";
            }
            cout << endl;
        }
    }

    // BACKWARD SLASH pattern (\)
    else if (ch == 'b') {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (j == i)
                    cout << n - i + 1;   // descending from top-left to bottom-right
                else
                    cout << " ";
            }
            cout << endl;
        }
    }

    // FORWARD SLASH pattern (/)
    else if (ch == 'f') {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (j == (n - i + 1))
                    cout << n - i + 1;   // descending numbers down the forward slash
                else
                    cout << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
