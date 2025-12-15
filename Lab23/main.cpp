#include <iostream>
#include <cstdlib> // rand, srand
#include <ctime>   // time
using namespace std;

// Function Prototypes
void fillRandomArray(int array[], int size);
void printArray(const int array[], int size);
int findElement();
int linearSearch(const int array[], int size, int target);

int main() {
    int size;

    // Ask user for array size
    cout << "Enter the number of elements (must be more than 10): ";
    cin >> size;

    // Validate size
    while (size < 10) {
        cout << "Error! Size must be at least 10. Try again: ";
        cin >> size;
    }

    // Create array exactly the size the user entered
    int* numbers = new int[size];

    // Fill with random values
    fillRandomArray(numbers, size);

    // Display array
    cout << "\nRandomly generated array: ";
    printArray(numbers, size);
    cout << endl;

    // Ask user for number to search using helper function
    int target = findElement();

    // Perform search
    int result = linearSearch(numbers, size, target);

    // Display results (sample format)
    if (result != -1) {
        cout << target << " was found at index " << result << "." << endl;
    } else {
        cout << target << " was not found in the array." << endl;
    }

    // Free memory
    delete[] numbers;

    return 0;
}

// Function to fill array with random values 0 to size*2-1
void fillRandomArray(int array[], int size) {
    srand(time(0));
    for (int i = 0; i < size; i++) {
        array[i] = rand() % (size * 2);
    }
}

// Function to print array
void printArray(const int array[], int size) {
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }
}

// Function to get target number from user
int findElement() {
    int target;
    cout << "\nEnter a number to search for: ";
    cin >> target;
    return target;
}

// Linear Search Function (required)
int linearSearch(const int array[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (array[i] == target) {
            return i;
        }
    }
    return -1;
}
