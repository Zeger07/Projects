#include <iostream>
#include <iomanip>
#include <cctype>
using namespace std;

// Function to calculate the cost based on package and hours
double calculateCost(char pkg, double hours) {
    double cost = 0.0;

    switch (toupper(pkg)) {
        case 'A':
            // Package A: $16.99 for 10 hours
            // Extra hours cost $0.95 up to 20, then $0.85 beyond that
            cost = 16.99;
            if (hours > 10 && hours <= 20)
                cost += (hours - 10) * 0.95;
            else if (hours > 20)
                cost += 10 * 0.95 + (hours - 20) * 0.85;
            break;

        case 'B':
            // Package B: $26.99 for 20 hours
            // Extra hours cost $0.74 up to 30, then $0.64 beyond that
            cost = 26.99;
            if (hours > 20 && hours <= 30)
                cost += (hours - 20) * 0.74;
            else if (hours > 30)
                cost += 10 * 0.74 + (hours - 30) * 0.64;
            break;

        case 'C':
          // Package C: $36.99 for unlimited access
            cost = 36.99;
            break;
    }

    return cost;
}

int main() {
    cout << "ISP charges for service delivered." << endl;
    cout << "Input package A,B,C then hours used for the month" << endl;

    char package;
    double hours;
    cin >> package >> hours;
    
     // Calculate what the user would pay for each package
    double costA = calculateCost('A', hours);
    double costB = calculateCost('B', hours);
    double costC = calculateCost('C', hours);

     // Figure out what they're currently paying
    double currentCost = calculateCost(package, hours);

    // Now we’ll find out which package would be the cheapest overall
    double minCost = currentCost;
    char bestPackage = toupper(package);

    if (costA < minCost) { minCost = costA; bestPackage = 'A'; }
    if (costB < minCost) { minCost = costB; bestPackage = 'B'; }
    if (costC < minCost) { minCost = costC; bestPackage = 'C'; }

    // Calculate how much they could save
    double savings = currentCost - minCost;
    if (savings < 0) savings = 0;
    
    
     // Display the results:
    // - Current cost
    // - The best package (A, B, or C)
    // - How much money they’d save by switching
    cout << fixed << setprecision(2);
    cout << "$" << currentCost << " " << (char)toupper(bestPackage) 
         << " $" << savings << endl;

    return 0;
}
