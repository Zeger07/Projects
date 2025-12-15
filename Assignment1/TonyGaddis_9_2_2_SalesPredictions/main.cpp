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
    float TotalSales;
    float ECSPercent;
    float ECSTotalcont;
    //initialize variables
    TotalSales = 8.6e6;
    ECSPercent = .58;
    ECSTotalcont = TotalSales * ECSPercent;
    //map/process the inputs -> outputs

    //display input/output
    cout << "The Company makes 8.6 million in a year, of that 8.6 mil, " << ECSTotalcont << " is made up from the East Coast Division." << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}
