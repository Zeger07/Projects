/* 
 * File:   main.cpp
 * Author: Dr. Mark E. Lehr
 * Created on January 2, 2019, 12:36 PM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream> //Input/Output Library
#include <iomanip>
#include <string>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    double begin_bal, new_bal;
    int num_checks;
    
    const double Month_fee = 10.00;
    const double low_bal_fee = 15.00;
    const double checkfee1 = 0.10;
    const double checkfee2 = 0.08;
    const double checkfee3 = 0.06;
    const double checkfee4 = 0.04;
    
    double checkfeetot = 0.0;
    double low_bal_fee_tot = 0.0;
    double total_fees;
    
    cout << fixed << setprecision(2);
    
    
    cout << "Monthly Bank Fees\n";
    cout << "Input Current Bank Balance and Number of Checks\n";
    cin >> begin_bal;
    cin >> num_checks;
    
    if (begin_bal < 0) {
        cout << "\nURGENT MESSAGE: Your account is overdrawn!\n";
        return 0;
    }
    
    if (num_checks < 0) {
        cout << "Error: The number of checks cannot be negative.\n";
        return 0;
    }
    
    if (num_checks < 20) {
        checkfeetot = num_checks * checkfee1;
    } else if (num_checks < 40) {
        checkfeetot = num_checks * checkfee2;
    } else if (num_checks < 60) {
        checkfeetot = num_checks * checkfee3;
    } else {
        checkfeetot = num_checks * checkfee4;
    }
    
    if (begin_bal < 400.00) {
        low_bal_fee_tot = low_bal_fee;
    }
    
    total_fees = Month_fee + checkfeetot + low_bal_fee_tot;
    new_bal = begin_bal - total_fees;
    //Declare Variables
    
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs
    cout << "Balance     $ " << setw(8) << begin_bal << "\n";
    cout << "Check Fee   $ " << setw(8) << checkfeetot << "\n";
    cout << "Monthly Fee $ " << setw(8) << Month_fee << "\n";
    cout << "Low Balance $ " << setw(8) << low_bal_fee_tot << "\n";
    cout << "New Balance $ " << setw(8) << new_bal;
    //Exit stage right or left!
    return 0;
}