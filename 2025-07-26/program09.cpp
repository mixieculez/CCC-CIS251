// ****************************************************************************
// This program calculates the average test score after dropping the lowest
// score. It prompts the user for the number of test scores, validates input
// to ensure scores are between 0-100, dynamically allocates memory to store
// the scores, sorts them in ascending order, removes the lowest score, and
// calculates the average of the remaining scores. The program demonstrates
// dynamic memory allocation, input validation, array sorting, and minor use
// of pointer notation.
//
// Sourced from Chapter 9: Programming Challenges #2, #3
// Starting out with C++ From Control Structures Through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// July 26, 2025
// ****************************************************************************

#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
double getAverage(int* array, int size);
void selectionSort(int* array, int size);
void swap(int &a, int &b);

int main() {
    int scoresAmt;
    int temp;

    // Accumulate amount of scores
    do {
        cout << "How many test scores do you have? > ";
        cin >> scoresAmt;
        // Must have at least 2 scores (legal operation but useless)
        if (scoresAmt <= 1)
            cout << "You must have at least (2) scores to compute an average."
                 << endl;
    } while (scoresAmt <= 1);

    // Allocate memory for scores array
    int* scores = new int[scoresAmt];

    // Populate scores array with user input
    for (int i = 0; i < scoresAmt; i++) {
        do {
            cout << "Enter score #" << i+1 << " > ";
            cin >> temp;
            if (temp < 0 || temp > 100) // Must be integer within 0-100
                cout << "Invalid. Please enter a score between 0 and 100."
                     << endl;
        } while (temp < 0 || temp > 100);
        scores[i] = temp;
    }

    // Sort ascending
    selectionSort(scores, scoresAmt);

    // Display sorted array
    cout << "\nSorted test scores" << endl;
    cout << "------------------" << endl;
    for (int i = 0; i < scoresAmt; i++) {
        cout << scores[i];
        if (i < scoresAmt - 1) // Comma separator except for last
            cout << ", ";
    }
    cout << endl;

    // Make new array to remove 0th element
    int* newScores = new int[scoresAmt-1];
    for (int i = 0; i < scoresAmt-1; i++) {
        newScores[i] = scores[i+1];
    }

    // Average of old array
    double average = getAverage(scores, scoresAmt);
    cout << fixed << setprecision(1);
    cout << "Average score (lowest score kept): "
         << average << endl;

    // Clean up old array
    delete[] scores;

    // Get average of new array
    double newAverage = getAverage(newScores, scoresAmt-1);
    cout << fixed << setprecision(1);
    cout << "Average score (lowest score dropped): "
         << newAverage << endl;

    // Clean up new array we used
    delete[] newScores;

    return 0;
}

double getAverage(int* array, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++)
        sum += array[i];
    return static_cast<double>(sum) / size;
}

void selectionSort(int* array, int size) {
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
    // Swap function as provided from earlier chapter
    int temp = a;
    a = b;
    b = temp;
}
