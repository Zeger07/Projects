/* 
 * File:   main.cpp
 * Author: Dr. Mark E. Lehr
 * Created on January 2, 2019, 12:36 PM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>//Input/Output Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    vector<string> names;
    string name;
    //Declare Variables
    cout << "Sorting Names\n";
    cout << "Input 3 names\n";
    
    
    for (int i = 0; i < 3; ++i){
        cin >> name;
        names.push_back(name);
    }
    
    //sort names
    sort(names.begin(), names.end());
    
    //display output
    cout << names[0] << "\n";
    cout << names[1] << "\n";
    cout << names[2];
}