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
const float Acrs_SQFT = 43560;
//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    float totalSQ;
    float TotalACRS;
    //initialize variables
    totalSQ = 391876;
    TotalACRS = totalSQ/Acrs_SQFT;
    //map/process the inputs -> outputs

    //display input/output
    cout << "The tract of land is about: " << TotalACRS << " acres." << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}
