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
#include <map>
#include <cctype>
using namespace std;

//User Libraries
string toLower(string str) {
    for (char &c : str) {
        c = tolower(c);
    }
    return str;
}
//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    map < string, string > sign_elements;
    
    sign_elements["aries"] = "Fire";
    sign_elements["leo"] = "Fire";
    sign_elements["sagittarius"] = "Fire";

    sign_elements["taurus"] = "Earth";
    sign_elements["virgo"] = "Earth";
    sign_elements["capricorn"] = "Earth";

    sign_elements["gemini"] = "Air";
    sign_elements["libra"] = "Air";
    sign_elements["aquarius"] = "Air";

    sign_elements["cancer"] = "Water";
    sign_elements["scorpio"] = "Water";
    sign_elements["pisces"] = "Water";
    
    string sign1_str;
    string sign2_str;
    
    
    cout << "Horoscope Program which examines compatible signs.\n";
    cout << "Input 2 signs.\n";
    cin >> sign1_str;
    cin >> sign2_str;
    
    string lower_sign1 = toLower(sign1_str);
    string lower_sign2 = toLower(sign2_str);
    
    if (sign_elements.count(lower_sign1) == 0 || sign_elements.count(lower_sign2) == 0) {
        cout << "One or both of the signs entered are invalid.\n";
    } else {
        string element1 = sign_elements[lower_sign1];
        string element2 = sign_elements[lower_sign2];
        
        
        if (element1 == element2) {
            cout << sign1_str << " and " << sign2_str << " are compatible " << element1 << " signs.";
        } else {
            cout << sign1_str << " and " << sign2_str << " are not compatible signs.";
        }
    }
    //Declare Variables
    
    //Initialize or input i.e. set variable values
    
    //Map inputs -> outputs
    
    //Display the outputs

    //Exit stage right or left!
    return 0;
}