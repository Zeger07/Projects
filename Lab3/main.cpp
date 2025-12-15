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
    float milBudget;
    float fedBudget;
    float budgetper;
    //initialize variables
    milBudget = 8.20e11f; //Military Budget = 820 bil
    fedBudget = 6.75e12f; //Federal Budget = 6.75 tril
    budgetper = (milBudget / fedBudget) * 100;
    //map/process the inputs -> outputs

    //display input/output
    cout << "The Military budget accounts for " << budgetper << "% of the Federal budget." << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}
