/* 
 * File:   
 * Author: 
 * Created on 
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
const double LITERS_PER_GALLON = 0.264179;
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...
double compute_mpg(double liters_consumed, double miles_traveled) {
    if (liters_consumed <= 0) {
        return 0.0;
    }

    // Convert liters to gallons
    double gallons_consumed = liters_consumed * LITERS_PER_GALLON;

    // Calculate and return MPG
    return miles_traveled / gallons_consumed;
    }
//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    char user_choice;
    //Declare Variables

    // Use a do-while loop to allow the user to repeat the calculation
    do {
        double liters, miles;

        // Prompt user for input
        cout << "Enter number of liters of gasoline:\n" << endl;
        cin >> liters;
        cout << "Enter number of miles traveled:\n" << endl;
        cin >> miles;

        // Call the function to compute MPG and display the result
        double mpg = compute_mpg(liters, miles);

        // Format output to two decimal places
        cout << fixed << setprecision(2);
        cout << "miles per gallon:\n" <<  mpg << endl;

        // Ask the user if they want to repeat the calculation
        cout << "Again:\n";
        cin >> user_choice;
        if(user_choice == 'Y' || user_choice == 'y'){
            cout << "\n";
        }
    } while (user_choice == 'Y' || user_choice == 'y');

    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs

    //Exit stage right or left!
    return 0;
}