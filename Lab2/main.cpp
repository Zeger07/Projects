/*
Author: Brodin Lloyd
Purpose: Lab 2 area and perimeter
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
    int length; int width;

    float perimeter;
    float area;

    //initialize variables
    length = 7; 
    width = 12;
    //map/process the inputs -> outputs
    //prompt the user with instructions
    cout << "Enter a length: ";
    cin >> length;
    cout << "Enter a Width: ";
    cin >> width;
    //perimeter formula is 2 * ( l * w )
    //area w * l == l * w

    //calculate all of the things
    perimeter = 2 * (length + width);
    area = length * width;

    //display input/output
    
    // <--- going that way, towards cout
    cout << "The Area of the rectangle is " << area << endl;
    cout << "The perimeter of the rectangle is " << perimeter << endl;

    //clean up memory, close files

    //exit the program
    return 0;
}
