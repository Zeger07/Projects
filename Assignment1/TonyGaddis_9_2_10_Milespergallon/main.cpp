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
    float MPG;
    float MilesDrvn;
    float Gallonsused;
    //initialize variables
    MilesDrvn = 375;
    Gallonsused = 15;
    MPG = MilesDrvn/Gallonsused;
    //map/process the inputs -> outputs

    //display input/output
    cout << "Your car gets about: " << MPG << " miles to the gallon" <<endl;
    //clean up memory, close files

    //exit the program
    return 0;
}