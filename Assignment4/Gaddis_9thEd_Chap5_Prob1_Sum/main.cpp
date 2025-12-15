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
    int user_number;
    int sum = 0;
    //Declare Variables
    do {
        cin >> user_number;
        
        if (user_number <=0){
            cout << "Error: The number must be positive. Please try again.\n";
        }
    } while (user_number <=0);
    //Initialize or input i.e. set variable values
     for (int i = 1; i <= user_number; ++i) {
        sum += i;
    }
    //Map inputs -> outputs
    
    //Display the outputs
    cout << "Sum = " << sum;
    //Exit stage right or left!
    return 0;
}