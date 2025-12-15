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
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes
float compute_inflation_rate(float price_today, float price_one_year_ago) {
    if (price_one_year_ago == 0) {
        return -1.0;
    }
    return ((price_today - price_one_year_ago) / price_one_year_ago) * 100.0;
}
//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    float price_today, price_one_year_ago;
    char repeat;

    do {
        // Get user input for prices with specified prompts
        cout << "Enter current price:\n";
        cin >> price_today;

        cout << "Enter year-ago price:\n";
        cin >> price_one_year_ago;

        // Input validation for the year-ago price
        while (price_one_year_ago == 0) {
            cout << "Error: The year-ago price cannot be zero. Please re-enter:\n";
            cin >> price_one_year_ago;
        }

        // Call the function to compute the inflation rate
        float inflation_rate = compute_inflation_rate(price_today, price_one_year_ago);

        // Display the result with specified formatting
        cout << "Inflation rate: " << fixed << setprecision(2) << inflation_rate << "%\n\n";

        // Ask the user if they want to repeat the calculation
        cout << "Again:\n";
        cin >> repeat;
        if(repeat == 'Y' || repeat == 'y'){
            cout << "\n";
        }

    } while (repeat == 'y' || repeat == 'Y');
    //Declare Variables
    
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs

    //Exit stage right or left!
    return 0;
}