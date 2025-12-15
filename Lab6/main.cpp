/*
Author: Brodin Lloyd
Purpose: template to be used for all future homework, labs, exams, projects
*/

//system libraries
#include <iostream>  //imput/output library
#include <cmath>
#include <iomanip>
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed
    double radius_inch;
    double depth_ft;
    const double Minimum_tank_cap = 300.0;
    //declare variables
    cout << "This program will determine if you need to install a water tank with your well." << endl;
    //get the wells dept
    cout << "Enter the depth of the well in feet: " << endl;
    cin >> depth_ft;
    //get the wells radius
    cout << "Enter the radius of the well in inches: " << endl;
    cin >> radius_inch;
    //initialize variables
    //convert radius from inch to ft
    double radius_feet = radius_inch / 12.0;
    //calculate the volume of cylinder 
    double volume_cubic_feet = M_PI * pow(radius_feet, 2) * depth_ft;

    double volume_gal = volume_cubic_feet * 7.48;
    //map/process the inputs -> outputs

    //display input/output
    cout << fixed << setprecision(3);
    cout << "The gallons stored in the well is " << volume_gal << endl;

    if (volume_gal < Minimum_tank_cap) {
        cout << "You need to install a water tank with your well." << endl;
    } else {
        cout << "You do not need to install a water tank with your well." << endl;
    }
    //clean up memory, close files

    //exit the program
    return 0;
}
