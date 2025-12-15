/* 
 * File:   main.cpp
 * Author: Dr. Mark E. Lehr
 * Created on January 2, 2019, 12:36 PM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    const double PACKAGE_A_PRICE = 9.95;
    const int PACKAGE_A_HOURS = 10;
    const double PACKAGE_A_ADDITIONAL_HOUR_RATE = 2.00;

    const double PACKAGE_B_PRICE = 14.95;
    const int PACKAGE_B_HOURS = 20;
    const double PACKAGE_B_ADDITIONAL_HOUR_RATE = 1.00;

    const double PACKAGE_C_PRICE = 19.95;
    //Set the random number seed
    char packChoice;
    int hoursUsed;
    double totalAmtDue = 0.0;
    
    cout << "ISP Bill\n";
    
    cout << "Input Package and Hours\n";
    cin >> packChoice;
    cin >> hoursUsed;
    
    
    if (hoursUsed < 0 || hoursUsed > 744) {
        cout << "Invalid hours. Hours used must be between 0 and 744." << endl;
        return 1;
    }
    //Declare Variables
    switch (packChoice) {
        case 'a':
        case 'A':
            totalAmtDue = PACKAGE_A_PRICE;
            if (hoursUsed > PACKAGE_A_HOURS){
                totalAmtDue += (hoursUsed - PACKAGE_A_HOURS) * PACKAGE_A_ADDITIONAL_HOUR_RATE;
            }
            break;
        case 'b':
        case 'B':
            totalAmtDue = PACKAGE_B_PRICE;
            if (hoursUsed > PACKAGE_B_HOURS){
                totalAmtDue += (hoursUsed - PACKAGE_B_HOURS) * PACKAGE_B_ADDITIONAL_HOUR_RATE;
            }
            break;
        case 'c':
        case 'C':
            totalAmtDue = PACKAGE_C_PRICE;
            break;
    }
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs
    cout << "Bill = $ " << fixed << setprecision(2) << totalAmtDue;
    //Exit stage right or left!
    return 0;
}