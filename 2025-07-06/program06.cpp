// This program calculates the size of a population across a given number of years,
// provided the annual birth and death rates of the population and its starting size
// by the user.
//
// It validates input to make sure that starting populations are at least 2, birth and
// death rates are non-negative, and years calculated are not less than 1.
//
// Chapter 6, Programming Challenge 16
// Starting out with C++ From Control Structures through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// July 6, 2025

#include <iostream>
using namespace std;

// Just trying out prototypes for this program
int calcPop(int pop, double birthRate, double deathRate);

int main() {
    // Declare vars
    double birthRate, deathRate;
    int pop, years;

    // Get input from user for starting population
    cout << "Enter the starting population size: ";
    cin >> pop;

    // Input validation that population must be 2
    while (pop < 2) {
        cout << "Population must be at least 2. Enter again: ";
        cin >> pop;
    }

    // Input for birth rate
    cout << "Enter the annual birth rate (as percentage): ";
    cin >> birthRate;
    while (birthRate < 0) {
        cout << "Birth rate cannot be negative. Enter again: ";
        cin >> birthRate;
    }

    // Input for death rate
    cout << "Enter the annual death rate (as percentage): ";
    cin >> deathRate;
    while (deathRate < 0) {
        cout << "Death rate cannot be negative. Enter again: ";
        cin >> deathRate;
    }

    // Input for years to calculate
    cout << "Enter the number of years to display: ";
    cin >> years;
    while (years < 1) {
        cout << "Years must be at least 1. Enter again: ";
        cin >> years;
    }

    // Convert percentages to decimals
    birthRate = birthRate / 100;
    deathRate = deathRate / 100;

    // Display population for each year
    // Assigning pop to calcPop() using itself as the population size
    // will compound the population changes
    cout << "\nYear\tPopulation" << endl;
    for (int year = 1; year <= years; year++) {
        pop = calcPop(pop, birthRate, deathRate);
        cout << year << "\t" << pop << endl;
    }

    return 0;
}

int calcPop(int population, double birthRate, double deathRate) {
    // Formula from the provided specification
    return population + (population * birthRate) - (population * deathRate);
}
