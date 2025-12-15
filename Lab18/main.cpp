/*
Author: Brodin Lloyd
Program: Student Grade Summary
Description:
This program reads a list of students and their scores from a file,
calculates their letter grades, and provides summary information
such as the class average, top student, and number of failing students.
*/

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

// Function Prototypes 
char calculateLetterGrade(int score);
void processStudent(string name, int score, int &total, int &count, int &failingCount, int &topScore, string &topStudent);
float calculateAverage(int total, int count);
void displayMenu();
int getUserInput();
void saveSummary(int count, double average, char averageGrade, string topStudent, int topScore, int failingCount);

int main() {
    // Open the input file with student names and scores
    ifstream inFile("students.txt");

    // If the file can't be opened, show an error and exit
    if (!inFile.is_open()) {
        cout << "Error: Could not open students.txt\n";
        return 1;
    }

    // Variables for storing data
    string name;
    int score;
    int total = 0, count = 0, failingCount = 0, topScore = 0;
    string topStudent = "";

    // Read each line from the file (name and score)
    while (inFile >> name >> score) {
        // Process each student and update totals
        processStudent(name, score, total, count, failingCount, topScore, topStudent);
    }

    // Close the input file after we're done reading
    inFile.close();

    cout << "\nDone processing file.\n";

    // Calculate overall average and letter grade for the class
    double average = calculateAverage(total, count);
    char averageGrade = calculateLetterGrade(static_cast<int>(average));

    int choice;

    // Menu system that loops until the user chooses to quit
    do {
        displayMenu();           // Show the menu
        choice = getUserInput(); // Get the user's choice

        switch (choice) {
            case 1:
                // Show class average and letter grade
                cout << fixed << setprecision(2);
                cout << "Average score: " << average << endl;
                cout << "Average grade: " << averageGrade << endl;
                break;
            case 2:
                // Show top-scoring student
                cout << "Top student: " << topStudent << " with score " << topScore << endl;
                break;
            case 3:
                // Show how many students are failing
                cout << "Number of failing students: " << failingCount << endl;
                break;
            case 4:
                // Save all the summary info to a text file
                saveSummary(count, average, averageGrade, topStudent, topScore, failingCount);
                cout << "Summary saved to summary.txt\n";
                break;
            case 5:
                // Quit option
                cout << "Exiting program...\n";
                break;
            default:
                // If they type something that isn't 1–5
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5); // Keep looping until they choose 5

    return 0;
}

/*
This function takes a numeric score and returns the letter grade.
It uses standard grading (A = 90+, B = 80+, etc.)
*/
char calculateLetterGrade(int score) {
    if (score >= 90) return 'A';
    else if (score >= 80) return 'B';
    else if (score >= 70) return 'C';
    else if (score >= 60) return 'D';
    else return 'F';
}

/*
This function displays a student's name, score, and letter grade.
It also updates totals for average calculation, failing count,
and keeps track of who has the top score.
*/
void processStudent(string name, int score, int &total, int &count, int &failingCount, int &topScore, string &topStudent) {
    char grade = calculateLetterGrade(score);
    cout << name << ": " << score << " - " << grade << endl;

    // Update total points and student count
    total += score;
    count++;

    // If the grade is an F, increase the failing count
    if (grade == 'F') failingCount++;

    // Check if this student is now the top scorer
    if (score > topScore) {
        topScore = score;
        topStudent = name;
    }
}

/*
This function calculates and returns the average score.
*/
float calculateAverage(int total, int count) {
    if (count == 0) return 0; // Avoid division by zero
    return static_cast<float>(total) / count;
}

/*
This function just displays the menu options for the user.
*/
void displayMenu() {
    cout << "\n1. Show average score and letter grade\n";
    cout << "2. Show top student\n";
    cout << "3. Show number of failing students\n";
    cout << "4. Save results to summary.txt\n";
    cout << "5. Quit\n";
    cout << "Enter choice: ";
}

/*
This function reads the user's menu choice from input.
*/
int getUserInput() {
    int choice;
    cin >> choice;
    return choice;
}

/*
This function saves all summary information to a file called summary.txt
so that the results can be viewed later.
*/
void saveSummary(int count, double average, char averageGrade, string topStudent, int topScore, int failingCount) {
    ofstream outFile("summary.txt");

    outFile << fixed << setprecision(2);
    outFile << "Total students: " << count << endl;
    outFile << "Average score: " << average << endl;
    outFile << "Average grade: " << averageGrade << endl;
    outFile << "Top student: " << topStudent << " with score " << topScore << endl;
    outFile << "Failing student count: " << failingCount << endl;

    outFile.close();
}
