/*
Author: Brodin Lloyd
Purpose: Sieve of Eratosthenes using a static array
*/

// system libraries
#include <iostream>
#include <cmath>
using namespace std;

// function prototypes
void initArray(int arr[], int n);
void sieve(int arr[], int n);
void displayPrimes(int arr[], int n);

int main() {

    const int n = 121;       // limit
    static int numbers[n];   // static array requirement

    // initialize array with values 2...n
    initArray(numbers, n);

    // run sieve
    sieve(numbers, n);

    // display resulting primes
    displayPrimes(numbers, n);

    return 0;
}

// initialize array: arr[0] = 2, arr[1] = 3, ...
void initArray(int arr[], int n) {
    int value = 2;
    for (int i = 0; i < n - 1; i++) {
        arr[i] = value;
        value++;
    }
}

// sieve: set multiples of each prime to 0
void sieve(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] != 0) {
            int p = arr[i];
            for (int j = i + p; j < n - 1; j += p) {
                arr[j] = 0;
            }
        }
    }
}

// print all non-zero values (prime numbers)
void displayPrimes(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] != 0) {
            cout << arr[i] << ", ";
        }
    }
    cout << endl;
}
