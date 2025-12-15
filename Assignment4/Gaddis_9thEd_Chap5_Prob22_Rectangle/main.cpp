/* 
 * File:   main.cpp
 * Author: Dr. Mark E. Lehr
 * Created on January 2, 2019, 12:36 PM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    int size;
    //Declare Variables
      do {
       cin >> size;

        if (size < 1 || size > 15) {
            cin >> size;
        }
    } while (size < 1 || size > 15);
    
    // Nested loops to draw the rectangle
    for (int row = 0; row < size; ++row) {
        for (int col = 0; col < size; ++col) {
            cout << "X";
        }
        
        if (row < size - 1) {
            cout << "\n";
        }
    }
    
    
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs

    //Exit stage right or left!
    return 0;
}