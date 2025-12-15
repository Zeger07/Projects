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
    float ITPurchase;
    float StateStax;
    float CountryStax;
    float TotalSTax;
    //initialize variables
    ITPurchase = 95;
    StateStax = 95 * .04;
    CountryStax = 95 * .02;
    TotalSTax = StateStax + CountryStax;
    //map/process the inputs -> outputs

    //display input/output
    cout << "If you make a 95$ purchase, you will pay " << TotalSTax << "$ more in taxes." << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}
