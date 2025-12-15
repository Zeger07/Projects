/*
Author: Brodin Lloyd
Purpose: my first program
*/

//system libraries
#include <iostream>  //imput/output library
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension
const float PI = 3.14159; 

//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    float radius;
    int circumference, area;
    //initialize variables
    radius = 5.4;
    //map/process the inputs -> outputs
    circumference = 2 * PI * radius;
    area = PI * (radius * radius);
    //display input/output
    cout << " Circumfrence is: " << circumference << endl;
    cout << " Area is: ";
    cout << area;
    cout << endl;
    
    //clean up memory, close files

    //exit the program
    return 0;
}