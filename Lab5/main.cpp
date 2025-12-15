/*
Author: Brodin Lloyd
Purpose: 
*/

//system libraries
#include <iostream>  //imput/output library
#include <iomanip>  //format library
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension
const unsigned char Feet_IN = 12; //feet to inches

//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    //weight in feet & inches
    float weight;
    //height in feet & inches
    unsigned short feet;
    unsigned short inches;
    //age in age units aka numbers
    unsigned short age;

    const short CHOCOLATE = 230;

    //BMR
    float wBmr;
    float mBmr;

    //num bars
    float wBars, mBars;
    //initialize variables
    wBmr = mBmr = 0;

    //prompt height/inches
    cout << "Enter your height feet and inches: " << endl;
    cin >> feet >> inches;

    //prompt weight
    cout << "Enter your weight in pounds: " << endl;
    cin >> weight;
   
    //prompt age
    cout << "Enter your age in years: " << endl;
    cin >> age;
    //map/process the inputs -> outputs

    //conversion from feet to inches
    inches += feet * Feet_IN;

    //calculate BMR Women
    wBmr = 655.0f + ( 4.3f * weight ) + ( 4.7f * static_cast<float>(inches) ) - ( 4.7f * static_cast<float>( age ) );
    //calculate BMR Men
    mBmr = 66.0f + ( 6.3f * weight ) + ( 12.9f * static_cast<float>(inches) ) - ( 6.8f * static_cast<float>( age ) );

    //calculate the chocolate bars
    wBars = wBmr / CHOCOLATE;
    mBars = mBmr / CHOCOLATE;

    //display input/output
    cout << setw(6) << "Sex" << setw(10) << "Calories" << setw(9) << "Bars" << endl;
    cout << fixed << setprecision( 2 ) << showpoint;
    cout << setw(6) << "Women" << setw(10) << wBmr << setw(9) << wBars << endl;
    cout << setw(6) << "Men" << setw(10) << mBmr << setw(9) << mBars << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}
