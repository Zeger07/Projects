/*
Author: Brodin Lloyd
Purpose: Lab7 selling movie tickets
*/

//system libraries
#include <iostream>  //imput/output library
#include <iomanip>
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    unsigned int age;
    unsigned char day, loyalty; 

    float ticketPrice;
    //initialize variables
    //display purpose
    cout << "Welcome to The Theater of Code get your movie ticket price" << endl;
    //prompt age
    cout << "Enter your age in year: ";
    cin >> age;

    //prompt day of week
    cout << "Enter the day of the week (e.g., M, T, W, R, F )  Where R is Thursday.  ";
    cin >> day;

    //prompt the loyalty
    cout << "Enter y or n for loyalty member: ";
    cin >> loyalty;

    if ( age >= 65)
    {
        //do this if older than or equal to 65
        ticketPrice = 8.0f;
    } 
    else 
    {
        //only if age is not greater than or equal too 65
        ticketPrice = 12.0f;
    }

    if ( age <= 12)
    {
        ticketPrice = 6;
    }

    //map/process the inputs -> outputs
    //start of the switch 
    switch ( day )
    { 
        case 'm':
        case 'M' : //day == 'M'
            ticketPrice = 7.0f;
            break;
        case 't' :
        case 'T' : break;
        case 'w' :
        case 'W' : //day == 'W'
          if ( age >= 65 ) 
          {
            ticketPrice = 5.0f;
          }
          break;
        case 'r' :
        case 'R' : break;
        case 'f' :
        case 'F' :
          if( age <= 12)
          {
            ticketPrice = 4.0f;
          }
          break; 
        default:
          ticketPrice = 12.0f;
    }

    //loyalty 
    ticketPrice = ( loyalty == 'y' || loyalty == 'Y' ) ? ( ticketPrice * 0.90f ) : ( ticketPrice );

    
    //display input/output
    cout << fixed << setprecision( 2 ) << showpoint;
    cout << "Ticket Price: $" << ticketPrice << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}