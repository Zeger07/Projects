/* 
 * File:   main.cpp
 * Author: Dr. Mark E. Lehr
 * Created on January 2, 2019, 12:36 PM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <cctype>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    char p1_choice, p2_choice;
    
    cout << "Rock Paper Scissors Game\n";
    //Declare Variables
    cout << "Input Player 1 and Player 2 Choices\n";
    cin >> p1_choice;
    cin >> p2_choice;
    //Initialize or input i.e. set variable values
    p1_choice = toupper(p1_choice);
    p2_choice = toupper(p2_choice);
    
    switch (p1_choice) {
        case 'P':
            switch (p2_choice) {
                case 'P':
                    cout << "Nobody wins.";
                    break;
                case 'R':
                    cout << "Paper covers rock.";
                    break;
                case 'S':
                    cout << "Scissors cuts paper.";
                    break;
                default:
                    cout << "Invalid input for Player 2. Please enter P, R, or S.";
                    break;
            }
            break;
        case 'R':
            switch (p2_choice) {
                case 'P':
                    cout << "Paper covers rock.";
                    break;
                case 'R':
                    cout << "Nobody wins.";
                    break;
                case 'S':
                    cout << "Rock breaks scissors.";
                    break;
                default:
                    cout << "Invalid input for Player 2. Please enter P, R, or S.";
                    break;
            }
            break;
        case 'S':
            switch (p2_choice) {
                case 'P':
                    cout << "Scissors cuts paper.";
                    break;
                case 'R':
                    cout << "Rock breaks scissors.";
                    break;
                case 'S':
                    cout << "Nobody wins.";
                    break;
                default:
                    cout << "Invalid input for Player 2. Please enter P, R, or S.";
                    break;
            }
            break;
        default:
            cout << "Invalid input for Player 1. Please enter P, R, or S.";
            break;
    }

    //Display the outputs

    //Exit stage right or left!
    return 0;
}