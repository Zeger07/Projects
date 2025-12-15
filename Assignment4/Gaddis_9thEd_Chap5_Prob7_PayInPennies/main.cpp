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
    //Set the random number seed
    int days;
    long long total_pennies = 0;
    long long daily_pennies = 1;
    //Declare Variables
    cin >> days;
    //Initialize or input i.e. set variable values
    while (days < 1) {
        cin >> days;
    }
    //Map inputs -> outputs
     for (int day = 1; day <= days; ++day) {
        total_pennies += daily_pennies;
        daily_pennies *= 2; // Double the pennies for the next day
    }
    //Display the outputs
    double total_dollars = static_cast<double>(total_pennies) / 100.0;
    
    cout << fixed << setprecision(2);
    cout << "Pay = $" << total_dollars; 
    //Exit stage right or left!
    return 0;
}