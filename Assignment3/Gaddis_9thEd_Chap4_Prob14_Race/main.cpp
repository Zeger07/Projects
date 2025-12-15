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
    cout << "Race Ranking Program\n";
    
    
    string player1, player2, player3;
    float time1, time2, time3;
    //Declare Variables
    cout << "Input 3 Runners\n";
    cout << "Their names, then their times\n";
    cin >> player1; 

    // Validate time1 input
    do {
        cin >> time1;
        if (time1 <= 0) {
            cout << "Please enter a positive value: ";
        }
    } while (time1 <= 0);

    cin >> player2; 

    // Validate time2 input
    do {
        cin >> time2;
        if (time2 <= 0) {
            cout << "Please enter a positive value: ";
        }
    } while (time2 <= 0);

    cin >> player3;

    // Validate time3 input
    do {
        cin >> time3;
        if (time3 <= 0) {
            cout << "Please enter a positive value: ";
        }
    } while (time3 <= 0);
    
    //Initialize or input i.e. set variable values
    //Map inputs -> outputs
    
    //Display the outputs
    if (time1 < time2 && time1 < time3){
        cout << player1 << "\t " << time1;
        if (time2 < time3)
            cout << "\n" << player2 << "\t" << time2 << "\n" << player3 << "\t" << time3;
        else 
            cout << "\n" << player3 << "\t" << time3 << "\n" << player2 << "\t" << time2;
    }
    else if (time2 < time3 && time2 < time1){
        cout << player2 << "\t " << time2;
        if (time1 < time3)
            cout << "\n" << player1 << "\t" << time1 << "\n" << player3 << "\t" << time3;
        else 
            cout << "\n" << player3 << "\t" << time3 << "\n" << player1 << "\t" << time1;
    }
    else { // The only remaining possibility is time3 is the fastest
        cout << player3 << "\t " << time3;
        if (time2 < time1)
            cout << "\n" << player2 << "\t" << time2 << "\n" << player1 << "\t" << time1;
        else 
            cout << "\n" << player1 << "\t" << time1 << "\n" << player2 << "\t" << time2;
    }
    //Exit stage right or left!
    return 0;
}