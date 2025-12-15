/* 
 * File:   main.cpp
 * Author: Dr. Mark E. Lehr
 * Created on January 2, 2019, 12:36 PM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <climits>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    int number;
    int largest = INT_MIN; // Int lrgst with the smll possible integer value
    int smallest = INT_MAX; // Int smll with the lrgst possible integer value
    bool first_input = true; 

    //Declare Variables
      while (true) {
        cin >> number;

        
        if (number == -99) {
            break;
        }

        
        if (first_input) {
            largest = number;
            smallest = number;
            first_input = false;
        } else {
            if (number > largest) {
                largest = number;
            }
            if (number < smallest) {
                smallest = number;
            }
        }
    }

    if (first_input) {
    
    } else {
        cout << "Smallest number in the series is " << smallest << "\n";
        cout << "Largest  number in the series is " << largest;
    }
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs

    //Exit stage right or left!
    return 0;
}