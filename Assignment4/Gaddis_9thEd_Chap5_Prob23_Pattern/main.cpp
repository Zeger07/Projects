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
    cin >> size;
    //Initialize or input i.e. set variable values
     for (int i = 1; i <= size; ++i) {
        // Inner loop to print '+' character 'i' times
        for (int j = 0; j < i; ++j) {
            cout << "+";
        }
        cout << "\n";
    
    }

    
    for (int i = size; i >= 1; --i) {
        // Inner loop to print '+' character 'i' times
        for (int j = 0; j < i; ++j) {
            cout << "+";
        }
        
        if (i > 1) {
            cout << "\n";
        }
    }
    //Map inputs -> outputs
    
    //Display the outputs

    //Exit stage right or left!
    return 0;
}