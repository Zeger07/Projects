//Brodin LLoyd
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Swaps two integers using pass-by-reference
void swapVal(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Bubble sort function that sorts the array in ascending order
void bubbleSort(int array[], int size) {
    bool swapped;

    // Outer loop goes through the array many times
    for (int i = 0; i < size - 1; i++) {
        swapped = false;

        // Inner loop compares each pair of neighbors
        for (int j = 0; j < size - i - 1; j++) {

            // If the left value is bigger than the right, swap them
            if (array[j] > array[j + 1]) {
                swapVal(array[j], array[j + 1]);
                swapped = true;
            }
        }

        // If no swaps happened, array is already sorted
        if (!swapped)
            break;
    }
}

int main() {
    srand(time(0)); // Seed random numbers

    int size;

    // Ask the user for the size of the array
    cout << "Enter the size of the array: ";
    cin >> size;

    // Input validation (size must be > 0 now)
    while (size <= 0) {
        cout << "Invalid. Enter a size greater than 0: ";
        cin >> size;
    }

    // Create a dynamic array based on user size
    int *array = new int[size];

    // Fill the array with random numbers from 1 to size
    for (int i = 0; i < size; i++) {
        array[i] = (rand() % size) + 1;
    }

    // Display the array before sorting
    cout << "\nOriginal array:\n";
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }
    cout << endl;

    // Call bubble sort to sort the array
    bubbleSort(array, size);

    // Display the array after sorting
    cout << "\nSorted array:\n";
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }
    cout << endl;

    delete[] array; // Free memory
    return 0;
}
