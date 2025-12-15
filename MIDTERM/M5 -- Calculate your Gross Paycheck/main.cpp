#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Prompt the user as specified
    cout << "Paycheck Calculation." << endl;
    cout << "Input payRate in $'s/hour and hours worked" << endl;

    double payRate, hoursWorked;
    cin >> payRate >> hoursWorked;

    double grossPay = 0.0;

    // Calculate pay based on hours worked
    if (hoursWorked <= 20)
        // Straight-time pay for 20 hours or less
        grossPay = hoursWorked * payRate;
    else if (hoursWorked <= 40)
        // Time and a half for hours between 20 and 40
        grossPay = (20 * payRate) + ((hoursWorked - 20) * payRate * 1.5);
    else
        // Double time for hours beyond 40
        grossPay = (20 * payRate) + (20 * payRate * 1.5) + ((hoursWorked - 40) * payRate * 2.0);
    // Format the output to show two decimal places for money
    cout << fixed << setprecision(2);
    cout << "$" << grossPay << endl;

    return 0;
}
