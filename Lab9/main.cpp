/*
Author: Brodin Lloyd
Purpose: Lab9 Prime numbers
*/

//system libraries
#include <iostream>  //imput/output library
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    int x, y;
    bool isPrime;

    //initialize variables
    //int values from user with val
    do{
        cout << "Enter a starting number greater or equal to 2: ";
        cin >> x;

        cout << "Enter a ending number greater than " << x << ": ";
        cin >> y;

    } while ( x <= 2 || y < x );
    

    //map/process the inputs -> outputs
    //testing prime numbers
    //outer loop from x to y
    for( int num = x; num <= y; num++ ) {
        isPrime = true; //assume it is prime even if not prime

        //inner loop to test if num is prim
        int div = 2;
        while( div < num ){

            if(num % div == 0 ){
                isPrime = false;
                div = num;
            }
            div++;
        }

        if( isPrime ){
            cout << num << ", ";
        }
    }

    cout << endl;
    //display input/output
    
    //clean up memory, close files

    //exit the program
    return 0;
}
