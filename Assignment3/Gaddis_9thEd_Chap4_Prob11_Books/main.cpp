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
    cout << "Book Worm Points\n";
    
    //Declare Variables
    int numofbook;
    int numofpt;
    int pternd;
    
    cout << "Input the number of books purchased this month.\n";
    cin >> numofbook;
    
    if ( numofbook >= 4 ) {
        numofpt = 60;
    } else if (numofbook == 3) {
        numofpt = 30;
    } else if (numofbook == 2) {
        numofpt = 15;
    } else if (numofbook == 1) {
        numofpt = 5;
    } else if (numofbook <= 0) {
        numofpt = 0;
    }
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs
    cout << "Books purchased =  " << numofbook << endl;
    cout << "Points earned   = " << numofpt;
    //Exit stage right or left!
    return 0;
}