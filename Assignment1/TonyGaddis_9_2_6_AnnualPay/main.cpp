/*
Author: Brodin Lloyd
Purpose: template to be used for all future homework, labs, exams, projects
*/

//system libraries
#include <iostream>  //imput/output library
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    float payAmount;
    float payPeriods;
    float annualPay;
    //initialize variables
    payAmount = 2200;
    payPeriods = 26;
    annualPay = payAmount * payPeriods;
    //map/process the inputs -> outputs

    //display input/output
    cout << "The employee's annual pay is: " << annualPay << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}
