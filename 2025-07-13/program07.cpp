// ****************************************************************************
// This program reads a 2D array of integers from a file and performs various
// statistical calculations on the data. It calculates and displays the total
// and average of all numbers, totals for each row and column, and finds the
// highest and lowest values in each row.
//
// Sourced from Chapter 7, Programming Challenges #21
// Starting out with C++ From Control Structures through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// July 13, 2025
// ****************************************************************************

#include <iostream>
#include <fstream>
using namespace std;

// Initialize global vars
const int ROWS = 2;
const int COLS = 5;
const string fileName = "extra/Program7.txt";

// Initializing func prototypes
int getTotal(int [ROWS][COLS]);
float getAverage(int [ROWS][COLS]);
int getRowTotal(int [ROWS][COLS], int);
int getColumnTotal(int [ROWS][COLS], int);
int getHighestInRow(int [ROWS][COLS], int);
int getLowestInRow(int [ROWS][COLS], int);

int main() {
    // Initialize the 2D array
    int numbers[ROWS][COLS];

    // Open the file for array data
    ifstream numbersFile;
    numbersFile.open(fileName);

    // Check if the file actually opened
    if (!numbersFile) {
        cout << "Error: could not open file " << fileName << endl;
        return 1;
    }

    // Begin populating the array by reading token by token
    for (int row = 0; row < ROWS; row++) {
        for (int col = 0; col < COLS; col++) {
            numbersFile >> numbers[row][col];
        }
    }

    // Now close the file
    numbersFile.close();

    // Show total of all numbers
    cout << "Total of all numbers: " << getTotal(numbers) << endl;

    // Show average of all numbers
    cout << "Average of all numbers: " << getAverage(numbers) << endl;

    // Get total of each row
    for (int row = 0; row < ROWS; row++) {
        cout << "Total of row " << row << ": " << getRowTotal(numbers, row)
             << endl;
    }

    // Get total of each column
    for (int col = 0; col < COLS; col++) {
        cout << "Total of column " << col << ": " << getColumnTotal(numbers, col)
             << endl;
    }

    // Get highest value for each row
    for (int row = 0; row < ROWS; row++) {
        cout << "Highest value in row " << row << ": "
             << getHighestInRow(numbers, row) << endl;
    }

    // Get lowest value for each row
    for (int row = 0; row < ROWS; row++) {
        cout << "Lowest value in row " << row << ": "
             << getLowestInRow(numbers, row) << endl;
    }

    return 0;
}

/*
 * getTotal
 * This function will accept the 2D array and return the total of all the
 * values in the array.
 */
int getTotal(int array[ROWS][COLS]) {
    int total = 0;

    // Loop through each element and add to total
    for (int row = 0; row < ROWS; row++) {
        for (int col = 0; col < COLS; col++) {
            total += array[row][col];
        }
    }

    // Return the total
    return total;
}

/*
 * getAverage
 * This function accepts a 2D array and returns the average of all values
 * in the array
 */
float getAverage(int array[ROWS][COLS]) {
    int total = getTotal(array);
    int numElements = ROWS * COLS;

    // Convert total to float to divide by number of elements for average.
    return static_cast<float>(total) / numElements;
}

/*
 * getRowTotal
 * This function accepts a 2D array and an integer representing the subscript
 * of the row specified for finding the total of.
 */
int getRowTotal(int array[ROWS][COLS], int targetRow) {
    int total = 0;

    // Loop through targeted row and add it up to total.
    for (int col = 0; col < COLS; col++) {
        total += array[targetRow][col];
    }

    return total;
}

/*
 * getColumnTotal
 * This function accepts a 2D array and an integer representing the subscript
 * of the column specified for finding the total of
 */
int getColumnTotal(int array[ROWS][COLS], int targetCol) {
    int total = 0;

    for (int row = 0; row < ROWS; row++) {
        total += array[row][targetCol];
    }

    return total;
}

/*
 * getHighestInRow
 * This function accepts 2D array and an integer for the target row subscript
 * and returns the highest value in the row.
 */
int getHighestInRow(int array[ROWS][COLS], int targetRow) {
    int highest = array[targetRow][0];

    // Loop through each element in the row and if it's higher than 0th number
    // in the row, make that the new highest.
    for (int col = 1; col < COLS; col++) {
        if (array[targetRow][col] > highest) {
            highest = array[targetRow][col];
        }
    }

    return highest;
}

/*
 * getLowestInRow
 * This function accepts 2D array and an integer for the target row subscript
 * and returns the lowest value in the row.
 */
int getLowestInRow(int array[ROWS][COLS], int targetRow) {
    int lowest = array[targetRow][0];

    for (int col = 1; col < COLS; col++) {
        if (array[targetRow][col] < lowest) {
            lowest = array[targetRow][col];
        }
    }
    return lowest;
}

int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i; // Return index if found
        }
    }
    return -1; // Return -1 if not found
}

int binarySearch(int array[], int size, int value) {
    int first = 0;
    int last = size - 1;
    while (first <= last) {
        int middle = (first + last) / 2;
        if (array[middle] == value) {
            return middle;
        }
        else if (array[middle] > value) {
            last = middle - 1;
        }
        else {
            first = middle + 1;
        }
    }
    return -1;
}
