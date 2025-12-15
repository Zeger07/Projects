/*
Author: Brodin Lloyd
Purpose: play around with variables
*/

//system libraries
#include <iostream>  //imput/output library
#include <string>    //string library
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    string name;
    float pets;
    //initialize variables
    name = "Brodin";
    pets = 1;
    //map/process the inputs -> outputs

    //display input/output
    cout << "Hello I'm " << name << endl;
    cout << "I have " << pets << " pet how many do you have?" << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}
