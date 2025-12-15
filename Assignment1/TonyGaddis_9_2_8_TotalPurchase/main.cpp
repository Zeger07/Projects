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
    float P1;
    float P2;
    float P3;
    float P4;
    float P5;
    float TAX;
    float Total;
    float SubT;
    //initialize variables
    P1 = 15.95;
    P2 = 24.95;
    P3 = 6.95;
    P4 = 12.95;
    P5 = 3.95;
    SubT = P1 + P2 + P3 + P4 + P5;
    TAX = (P1 + P2 + P3 + P4 + P5) * .07;
    Total = SubT + TAX;
    //map/process the inputs -> outputs

    //display input/output
    cout << "Item 1: " << P1 << endl;
    cout << "Item 2: " << P2 << endl;
    cout << "Item 3: " << P3 << endl;
    cout << "Item 4: " << P4 << endl;
    cout << "Item 5: " << P5 << endl;
    cout << "Taxes: " << TAX << endl;
    cout << "Total: " << Total << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}
