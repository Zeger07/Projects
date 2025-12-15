/*
Author: Brodin Lloyd
Purpose: template to be used for all future homework, labs, exams, projects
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
    float totalgal;
    float avgtownmil;
    float avghighmil;
    float MPGhigh;
    float MPGtown;
    //initialize variables
    totalgal = 20;
    avghighmil = 28.9;
    avgtownmil = 23.5;
    MPGhigh = totalgal * avghighmil;
    MPGtown = totalgal * avgtownmil;
    //map/process the inputs -> outputs

    //display input/output
    cout << "On one tank of gas your car can drive: " << MPGhigh << " miles, only driving on the highway." << endl;
     cout << "On one tank of gas your car can drive: " << MPGtown << " miles, only driving in town." << endl;
    //clean up memory, close files

    //exit the program
    return 0;
}