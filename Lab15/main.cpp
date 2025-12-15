/*
Author: Brodin Lloyd
Purpose: Lab 15
*/

//system libraries
#include <iostream>  //imput/output library
#include <iomanip> 
#include <climits>
using namespace std; //using namespace standard

//user libraries

//global constants not variable
//science, math, conversion, dimension

//function prototypes
void printMenu();
int getUserInput( int );
int Q2Gaddis_9thEd_Chap5_Prob7_PayInPennies();
int Q1Gaddis_9thEd_Chap5_Prob1_Sum();
int Q3Gaddis_9thEd_Chap5_Prob13_MinMax();
int Q4Gaddis_9thEd_Chap5_Prob22_Rectangle();
int Q5Gaddis_9thEd_Chap5_Prob23_Pattern();
int Savitch_9thEd_Chap4_Prob1_MPG();
int Savitch_9Ed_Chap4_Prob2_FuelEff();
int Savitch_9Ed_Chap4_Prob4_Inflation();
int Savitch_9Ed_Chap4_Prob9_2or3Max();


//execution begins here at main
int main( int argc, char **argv ) {
    //set random number seed

    //declare variables
    int choice;
    int counter = 0;
    //initialize variables

    //map/process the inputs -> outputs
    do{

        printMenu();

        choice = getUserInput( counter++ );

        switch (choice)
        {   
            case 1: {
              //run prob 1
              Q1Gaddis_9thEd_Chap5_Prob1_Sum(); // run program for num 1
              break;
            }
            case 2: {
              // run prob 2
              Q2Gaddis_9thEd_Chap5_Prob7_PayInPennies(); // run our program for number 2
              break;
            }
            case 3: {
              // run prob 3
              Q3Gaddis_9thEd_Chap5_Prob13_MinMax(); // run our program for number 3
              break;
            }
            case 4: {
              // run prob 4
              Q4Gaddis_9thEd_Chap5_Prob22_Rectangle(); // run our program for number 4
              break;
            }
            case 5: {
              // run prob 5
              Q5Gaddis_9thEd_Chap5_Prob23_Pattern(); // run our program for number 5
              break;
            }
            case 6: {
              // run prob 6
              Savitch_9thEd_Chap4_Prob1_MPG(); // run our program for number 6
              break;
            }
            case 7: {
              // run prob 7
              Savitch_9Ed_Chap4_Prob2_FuelEff(); // run our program for number 7
              break;
            }
            case 8: {
              // run prob 8
              Savitch_9Ed_Chap4_Prob4_Inflation(); // run our program for number 8
              break;
            }
            case 9: {
              // run prob 9
              Savitch_9Ed_Chap4_Prob9_2or3Max(); // run our program for number 9
              break;
            }
            default: {
              cout << "There is no program for that option" << endl;
              break;
            }
        }

    } while( choice < 10 );

    

    
    //display input/output
    
    //clean up memory, close files

    //exit the program
    return 0;
}

void printMenu(){
    cout << endl << "Homework Menu:" << endl;
    cout << "1. Q1Gaddis_9thEd_Chap5_Prob1_Sum" << endl;
    cout << "2. Q2Gaddis_9thEd_Chap5_Prob7_PayInPennies" << endl;
    cout << "3. Q3Gaddis_9thEd_Chap5_Prob13_MinMax" << endl;
    cout << "4. Q4Gaddis_9thEd_Chap5_Prob22_Rectangle" << endl;
    cout << "5. Q5Gaddis_9thEd_Chap5_Prob23_Pattern" << endl;
    cout << "6. Savitch_9thEd_Chap4_Prob1_MPG" << endl;
    cout << "7. Savitch_9Ed_Chap4_Prob2_FuelEff" << endl;
    cout << "8. Savitch_9Ed_Chap4_Prob4_Inflation" << endl;
    cout << "9. Savitch_9Ed_Chap4_Prob9_2or3Max" << endl;
    cout << "10. Exit" << endl;

    cout << endl << "Enter a selection" << endl;
    return;
} 

int getUserInput( int counter ){
    int choice;  //new choice variable, not the same as the one in main
    cin >> choice;
    cout << "count: " << counter << endl;
    return choice;
}

int Q1Gaddis_9thEd_Chap5_Prob1_Sum() {
    int user_number;
    int sum = 0;
    //Declare Variables
    do {
        cin >> user_number;
        
        if (user_number <=0){
            cout << "Error: The number must be positive. Please try again.\n";
        }
    } while (user_number <=0);
    //Initialize or input i.e. set variable values
     for (int i = 1; i <= user_number; ++i) {
        sum += i;
    }
    //Map inputs -> outputs
    
    //Display the outputs
    cout << "Sum = " << sum;
    //Exit stage right or left!
    return 0;
}

int Q2Gaddis_9thEd_Chap5_Prob7_PayInPennies() {
    int days;
    long long total_pennies = 0;
    long long daily_pennies = 1;
    //Declare Variables
    cin >> days;
    //Initialize or input i.e. set variable values
    while (days < 1) {
        cin >> days;
    }
    //Map inputs -> outputs
     for (int day = 1; day <= days; ++day) {
        total_pennies += daily_pennies;
        daily_pennies *= 2; // Double the pennies for the next day
    }
    //Display the outputs
    double total_dollars = static_cast<double>(total_pennies) / 100.0;
    
    cout << fixed << setprecision(2);
    cout << "Pay = $" << total_dollars; 
    return 0;
}

int Q3Gaddis_9thEd_Chap5_Prob13_MinMax() {
    int number;
    int largest = INT_MIN; // Int lrgst with the smll possible integer value
    int smallest = INT_MAX; // Int smll with the lrgst possible integer value
    bool first_input = true; 

    //Declare Variables
      while (true) {
        cin >> number;

        
        if (number == -99) {
            break;
        }

        
        if (first_input) {
            largest = number;
            smallest = number;
            first_input = false;
        } else {
            if (number > largest) {
                largest = number;
            }
            if (number < smallest) {
                smallest = number;
            }
        }
    }

    if (first_input) {
    
    } else {
        cout << "Smallest number in the series is " << smallest << "\n";
        cout << "Largest  number in the series is " << largest;
    }

    //Exit stage right or left!
    return 0;
}

int Q4Gaddis_9thEd_Chap5_Prob22_Rectangle() {
    int size;
    //Declare Variables
      do {
       cin >> size;

        if (size < 1 || size > 15) {
            cin >> size;
        }
    } while (size < 1 || size > 15);
    
    // Nested loops to draw the rectangle
    for (int row = 0; row < size; ++row) {
        for (int col = 0; col < size; ++col) {
            cout << "X";
        }
        
        if (row < size - 1) {
            cout << "\n";
        }
    }

    return 0;
}

int Q5Gaddis_9thEd_Chap5_Prob23_Pattern() {
    int size; 
    //Declare Variables
    cin >> size;
    //Initialize or input i.e. set variable values
     for (int i = 1; i <= size; ++i) {
        // Inner loop to print '+' character 'i' times
        for (int j = 0; j < i; ++j) {
            cout << "+";
        }
        cout << "\n";
    
    }

    
    for (int i = size; i >= 1; --i) {
        // Inner loop to print '+' character 'i' times
        for (int j = 0; j < i; ++j) {
            cout << "+";
        }
        
        if (i > 1) {
            cout << "\n";
        }
    }
    
    return 0;
}

int Savitch_9thEd_Chap4_Prob1_MPG() {

    const double LITERS_PER_GALLON = 0.264179;

    // Lambda to compute miles per gallon
    auto compute_mpg = [LITERS_PER_GALLON](double liters_consumed, double miles_traveled) {
        if (liters_consumed <= 0) {
            return 0.0;
        }
        double gallons_consumed = liters_consumed * LITERS_PER_GALLON;
        return miles_traveled / gallons_consumed;
    };

    char user_choice;

    // Repeat loop
    do {
        double liters, miles;

        // Get user input
        cout << "Enter number of liters of gasoline:\n";
        cin >> liters;

        cout << "Enter number of miles traveled:\n";
        cin >> miles;

        // Compute and display results
        double mpg = compute_mpg(liters, miles);
        cout << fixed << setprecision(2);
        cout << "miles per gallon:\n" << mpg << "\n";

        // Ask if user wants to repeat
        cout << "Again? (Enter Y or N):\n";
        cin >> user_choice;
        if (user_choice == 'Y' || user_choice == 'y') {
            cout << "\n";
        }

    } while (user_choice == 'Y' || user_choice == 'y');

    return 0;
   
}

int Savitch_9Ed_Chap4_Prob2_FuelEff() {

    const double LITERS_PER_GALLON = 0.264179;

    // Function to compute MPG
    auto compute_mpg = [LITERS_PER_GALLON](double liters_consumed, double miles_traveled) {
        if (liters_consumed <= 0) {
            return 0.0;
        }
        double gallons_consumed = liters_consumed * LITERS_PER_GALLON;
        return miles_traveled / gallons_consumed;
    };

    char user_choice;

    do {
        double liters_car1, miles_car1;
        double liters_car2, miles_car2;

        // Input for Car 1
        cout << "Car 1\n";
        cout << "Enter number of liters of gasoline:\n";
        cin >> liters_car1;
        cout << "Enter number of miles traveled:\n";
        cin >> miles_car1;

        double mpg_car1 = compute_mpg(liters_car1, miles_car1);
        cout << fixed << setprecision(2);
        cout << "miles per gallon: " << mpg_car1 << "\n\n";

        // Input for Car 2
        cout << "Car 2\n";
        cout << "Enter number of liters of gasoline:\n";
        cin >> liters_car2;
        cout << "Enter number of miles traveled:\n";
        cin >> miles_car2;

        double mpg_car2 = compute_mpg(liters_car2, miles_car2);
        cout << fixed << setprecision(2);
        cout << "miles per gallon: " << mpg_car2 << "\n\n";

        // Compare the two
        if (mpg_car1 > mpg_car2) {
            cout << "Car 1 is more fuel efficient\n";
        } else if (mpg_car2 > mpg_car1) {
            cout << "Car 2 is more fuel efficient\n";
        } else {
            cout << "Both cars have the same fuel efficiency.\n";
        }

        // Ask to repeat
        cout << "\nAgain? (Enter Y or N):\n";
        cin >> user_choice;
        if (user_choice == 'Y' || user_choice == 'y') {
            cout << "\n";
        }

    } while (user_choice == 'Y' || user_choice == 'y');

    return 0;
    
}

int Savitch_9Ed_Chap4_Prob4_Inflation() {

     // Function to compute inflation rate using a lambda
    auto compute_inflation_rate = [](float price_today, float price_one_year_ago) {
        if (price_one_year_ago == 0) {
            return -1.0f; // Avoid divide-by-zero
        }
        return ((price_today - price_one_year_ago) / price_one_year_ago) * 100.0f;
    };

    float price_today, price_one_year_ago;
    char repeat;

    do {
        // Get user input for prices
        cout << "Enter current price:\n";
        cin >> price_today;

        cout << "Enter year-ago price:\n";
        cin >> price_one_year_ago;

        // Input validation
        while (price_one_year_ago == 0) {
            cout << "Error: The year-ago price cannot be zero. Please re-enter:\n";
            cin >> price_one_year_ago;
        }

        // Calculate inflation rate
        float inflation_rate = compute_inflation_rate(price_today, price_one_year_ago);

        // Display results
        cout << fixed << setprecision(2);
        cout << "Inflation rate: " << inflation_rate << "%\n\n";

        // Ask to repeat
        cout << "Again? (Enter Y or N):\n";
        cin >> repeat;
        if (repeat == 'Y' || repeat == 'y') {
            cout << "\n";
        }

    } while (repeat == 'Y' || repeat == 'y');

    return 0;
   
}

int Savitch_9Ed_Chap4_Prob9_2or3Max() {
     auto max_two = [](float num1, float num2) {
        return (num1 > num2) ? num1 : num2;
    };

    auto max_three = [max_two](float num1, float num2, float num3) {
        return max_two(max_two(num1, num2), num3);
    };

    float first_num, second_num, third_num;

    // Get user input
    cout << "Enter first number:\n";
    cin >> first_num;

    cout << "\nEnter second number:\n";
    cin >> second_num;

    cout << "\nEnter third number:\n";
    cin >> third_num;

    // Calculate maximums
    float max_of_two = max_two(first_num, second_num);
    float max_of_three = max_three(first_num, second_num, third_num);

    // Display results
    cout << fixed << setprecision(1);
    cout << "\nLargest number from two parameter function:\n" << max_of_two << "\n";
    cout << "\nLargest number from three parameter function:\n" << max_of_three << "\n";

    return 0;
}