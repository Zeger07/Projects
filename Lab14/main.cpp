/*
Author: Brodin Lloyd
Purpose: template to be used for all future homework, labs, exams, projects
*/

//system libraries
#include <iostream>  //imput/output library
#include <iomanip>
#include <fstream>
#include <string>
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes

//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    ifstream inputFile;
    ofstream reportFile, lowFile, outFile;

    //initialize variables
    string inputName = "output/inventory.txt";
    string reportNane = "report.txt";
    string lowReportName = "low_stock.txt";
    string outReportName = "out_of_stock.txt";
    
    inputFile.open( inputName );

    if( inputFile.is_open() ){
        cout << "Error: could not open " << inputName << endl;
        return 1;
    }

    //open out rep 
    reportFile.open( reportNane );
    lowFile.open( lowReportName );
    outFile.open( outReportName);

    if( !reportFile.is_open() || !lowFile.is_open() || !outFile.is_open() ){
        cout << "Error: could not open an output file" << endl;
        return 1;
    }

    string category, currentCat = "", product, status;
    int quantity, reorderThres;
    float priceper, productValue;
    float catlot = 8.0f, grandlot = 0.0f;
    bool firstCat = true;

    reportFile << fixed << setprecision(2);
    reportFile << "Inventory Report" << endl;
    reportFile << "-----------------------------" << endl;

    while( inputFile >> category >> product >> quantity >> priceper >> reorderThres ){
        productValue = quantity * priceper;

        grandlot += productValue;

        if( category != currentCat ){ //assume we switched categories
            //if not in first cat, print cat total
            if( !firstCat ){
                reportFile << "Category Total (" << currentCat << "): $" << catlot << endl;
            }
            reportFile << "Category: " << category << endl;
            currentCat = category;
            catlot = 0.0f;
            firstCat = false;
        }

        catlot += productValue;

        if( quantity == 0 ){ //out o stock
            status = "OUT_OF_STOCK";

            outFile << product << endl;
        } else if( quantity < reorderThres ){
            status = "LOW";

            lowFile << product << " qty left: " << quantity << endl;
        } else { //its just fine
            status = "OK";
        }

        reportFile << "Product: " << setw( 12 ) << left << product;
        reportFile << "Qty: " << setw( 4 ) << quantity;
        reportFile << "Price: $" << setw( 6 ) << priceper;
        reportFile << "Total: $" << setw( 7 ) << productValue;
        reportFile << "Status: " << status << endl;
    }
    //make sure to get last cat
    reportFile << "Category Total (" << currentCat << "): $" << catlot << endl;
    reportFile << "-----------------------------" << endl;
    reportFile <<  "Grand Total: $" << grandlot << endl;
    //map/process the inputs -> outputs

    //display input/output
    
    //clean up memory, close files
    inputFile.close();
    outFile.close();
    lowFile.close();
    reportFile.close();
    //exit the program

    cout << "Inventory system process complete. Report generated.\n";
    return 0;
}
