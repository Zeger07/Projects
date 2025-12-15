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

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes
float max(float num1, float num2) {
    if (num1 > num2) {
        return num1;
    } else {
        return num2;
    }
}

float max(float num1, float num2, float num3) {
    return max(max(num1, num2), num3);
}
//Execution Begins Here!
int main(int argc, char** argv) {
     float first_num, second_num, third_num;

    // Get user input with specified prompts
    cout << "Enter first number:\n";
    cin >> first_num;

    cout << "\nEnter Second number:\n";
    cin >> second_num;

    cout << "\nEnter third number:\n";
    cin >> third_num;

    // Call the max function with two parameters
    float max_of_two = max(first_num, second_num);

    // Call the max function with three parameters
    float max_of_three = max(first_num, second_num, third_num);

    // Display the results with one decimal place and specified formatting
    cout << fixed << setprecision(1);

    cout << "\nLargest number from two parameter function:\n";
    cout << max_of_two << "\n";

    cout << "\nLargest number from three parameter function:\n";
    cout << max_of_three << "\n";
    
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs

    //Exit stage right or left!
    return 0;
}