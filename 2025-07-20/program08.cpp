// ****************************************************************************
// This program starts with an unsorted array of numbers and uses a linear
// search to query for 5 values in the array, display attempts for each value,
// and the total attempts for the linear search method. It then sorts the array
// using a selection sort algorithm and uses a binary search to find the same
// values, and prints the attempts for each individual value and the total
// using the binary search method.
//
// Sourced from Chapter 8
// Starting out with C++ From Control Structures through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// July 20, 2025
// ****************************************************************************

#include <iostream>
using namespace std;


// Defining function prototypes
int linearSearch(int array[], int size, int value, int &attempts);
int binarySearch(int array[], int size, int value, int &attempts);
void selectionSort(int array[], int size);
void swap(int &a, int &b);

int main() {
    // Initialize array of values, temporary buffer for individual attempts,
    // totals for both search methods
    int values[23] = {23, 17, 5, 90, 12, 44, 38, 84, 77, 3, 66, 55, 1, 19, 37,
        88, 8, 97, 25, 50, 75, 61, 49};
    int tempAtts = 0, totalLinearAtts = 0, totalBinaryAtts = 0;

    // Begin with printing unsorted values from array
    cout << "Unsorted values" << endl;
    cout << "****************************************" << endl;

    for (int i = 0; i < 23; i++) {
        cout << values[i];

        // If i is less than 22, print a comma and space
        // If i is equal to 22, print newline
        if (i < 22)
            cout << ", ";
        else if (i == 22)
            cout << endl;
    }

    cout << endl;

    // For searches: Keep our desired queries in an array and loop rather than
    // hardcoding each function call
    int queries[5] = {25,30,50,75,92};

    cout << "Searching for values (linear search)" << endl;
    cout << "****************************************" << endl;
    for(int i = 0; i < 5; i++) {
        int index = linearSearch(values, 23, queries[i], tempAtts);
        // If found...
        if (index != -1) {
            cout << "-> Found " << queries[i] << " at position " << index+1
                << " (" << tempAtts << " attempts made)." << endl;
            totalLinearAtts += tempAtts; // Add to total attempts
        // If not found...
        } else if (index == -1) {
            cout << "-> " << queries[i] << " not found!" << " (" << tempAtts
                << " attempts made)." << endl;
            totalLinearAtts += tempAtts;
        }
    }
    cout << "Total attempts for linear search: " << totalLinearAtts << endl;

    // Beginning selection sort
    cout << endl;
    cout << "Sorted values (selection sort)" << endl;
    cout << "****************************************" << endl;

    selectionSort(values, 23);

    // Print comma-separated after sort
    for (int i = 0; i < 23; i++) {
        cout << values[i];
        if (i < 22)
            cout << ", ";
        if (i == 22)
            cout << endl;
    }

    // Once it's sorted, we search using binary search
    cout << endl;
    cout << "Searching for values (binary search)" << endl;
    cout << "****************************************" << endl;

    for(int i = 0; i < 5; i++) {
        int index = binarySearch(values, 23, queries[i], tempAtts);
        if (index != -1) {
            cout << "-> Found " << queries[i] << " at position " << index+1
                << " (" << tempAtts << " attempts made)." << endl;
            totalBinaryAtts += tempAtts;
        } else {
            cout << "-> " << queries[i] << " not found!" << " (" << tempAtts
                << " attempts made)." << endl;
            totalBinaryAtts += tempAtts;
        }
    }
    cout << "Total attempts for binary search: " << totalBinaryAtts << endl;
}

int linearSearch(int array[], int size, int value, int &attempts) {
    // Reset attempts
    attempts = 0;

    for (int i = 0; i < size; i++) {
        // Count new attempt
        attempts++;
        if (array[i] == value) {
            return i; // Return index if found
        }
    }
    return -1; // Return -1 if not found
}

int binarySearch(int array[], int size, int value, int &attempts) {
    // Reset attempts counter
    attempts = 0;
    // Initialize vars to track search range
    int first = 0;
    int last = size - 1;
    // Continue searching while valid range exists
    while (first <= last) {
        attempts++;
        int middle = (first + last) / 2; // Calculate middle point
        if (array[middle] == value) {
            return middle; // Return index if value found
        }
        else if (array[middle] > value) {
            last = middle - 1; // Search lower half if value is smaller
        }
        else {
            first = middle + 1; // Search upper half if value is larger
        }
    }
    return -1;
}

void selectionSort(int array[], int size) {
    int minIndex, minValue;

    // Iterate through array elements
    for (int start = 0; start < (size - 1); start++) {
        minIndex = start;
        minValue = array[start];
        // Find minimum element in unsorted portion
        for (int index = start + 1; index < size; index++) {
            if (array[index] < minValue) {
                minValue = array[index];
                minIndex = index;
            }
        }
        // Swap minimum element into position
        swap(array[minIndex], array[start]);
    }
}

void swap(int &a, int &b) {
    // Swap function as provided from chapter
    int temp = a;
    a = b;
    b = temp;
}
