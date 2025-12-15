
/* 
 * File:   main.cpp
 * Author: Dr. Mark E. Lehr
 * Created on January 2, 2019, 12:36 PM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <string>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    int year;
    
    
    cout << "Arabic to Roman numeral conversion.\n";
    cout << "Input the integer to convert.\n";
    cin >> year;
    
    
    if (year < 1000 || year > 3000){
        cout << year << " is Out of Range!";
        return 1;
    }
    //Declare Variables
    string thousands[] = {"", "M", "MM", "MMM"};
    string hundreds[] = {"", "C", "CC", "CCC", "CD", "D", "DC", "DCC", "DCCC", "CM"};
    string tens[] = {"", "X", "XX", "XXX", "XL", "L", "LX", "LXX", "LXXX", "XC"};
    string ones[] = {"", "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX"};
    
    int n1000 = year / 1000;
    int n100 = (year % 1000) / 100;
    int n10 = (year % 100) / 10;
    int n1 = year % 10;
    //Initialize or input i.e. set variable values
    string roman_numeral = 
        thousands[n1000] + 
        hundreds[n100] + 
        tens[n10] + 
        ones[n1];
    //Map inputs -> outputs
    
    //Display the outputs
    cout << year << " is equal to " << roman_numeral;
    //Exit stage right or left!
    return 0;
}