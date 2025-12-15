#include <iostream>
#include <iomanip>
using namespace std;

// Function to calculate factorial
double factorial(int n) {
    double fact = 1;
    for (int i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

int main() {
    cout << "Calculate a series f(x)=x-x^3/3!+x^5/5!-x^7/7!+......." << endl;
    cout << "Input x and the number of terms, output f(x)" << endl;

    double x;
    int terms;
    cin >> x >> terms;

    double result = 0.0;

    // Generate each term in the series
    for (int i = 0; i < terms; i++) {
        int power = 2 * i + 1; // 1, 3, 5, 7, ...
        double term = 1;

        // compute x^power
        for (int j = 0; j < power; j++)
            term *= x;

        // divide by factorial
        term /= factorial(power);

        // alternate sign (+, -)
        if (i % 2 != 0)
            term *= -1;

        result += term;
    }

    cout << fixed << setprecision(6) << result << endl;

    return 0;
}
