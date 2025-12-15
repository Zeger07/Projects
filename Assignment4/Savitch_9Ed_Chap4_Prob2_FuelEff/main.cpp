/* 
 * File:   
 * Author: 
 * Created on 
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
using namespace std;

//User Libraries
const double LITERS_PER_GALLON = 0.264179;

double compute_mpg(double liters_consumed, double miles_traveled) {
    if (liters_consumed <= 0) {
        return 0.0;
    }
    double gallons_consumed = liters_consumed * LITERS_PER_GALLON;
    return miles_traveled / gallons_consumed;
}
//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
     char user_choice;

    do {
        double liters_car1, miles_car1;
        double liters_car2, miles_car2;
        
        
        // Get input for Car 1
        cout << "Car 1\n";
        cout << "Enter number of liters of gasoline:\n";
        cin >> liters_car1;
        cout << "Enter number of miles traveled:\n";
        cin >> miles_car1;
        cout << std::fixed << std::setprecision(2);
        double mpg_car1 = compute_mpg(liters_car1, miles_car1);
        cout << "miles per gallon: " << mpg_car1 << "\n";

        //Get input for car 2
        cout << "\nCar 2\n";
        cout << "Enter number of liters of gasoline:\n";
        cin >> liters_car2;
        cout << "Enter number of miles traveled:\n";
        cin >> miles_car2;
        double mpg_car2 = compute_mpg(liters_car2, miles_car2);
        cout << "miles per gallon: " << mpg_car2 << "\n";

        
       
        
       

        // Announce which car is most fuel-efficient
        if (mpg_car1 > mpg_car2) {
            cout << "\nCar 1 is more fuel efficient\n";
        } else if (mpg_car2 > mpg_car1) {
            cout << "\nCar 2 is more fuel efficient\n";
        } else {
            cout << "\nBoth cars have the same fuel efficiency.\n";
        }

        // Ask the user if they want to repeat the calculation
        cout << "\nAgain:\n";
        cin >> user_choice;
        if(user_choice == 'Y' || user_choice == 'y'){
            cout << "\n";
        }
    } while (user_choice == 'Y' || user_choice == 'y');
    //Declare Variables
    
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs

    //Exit stage right or left!
    return 0;
}