// This program prompts the user to enter the number of students in attendance, their names,
// and outputs which two students should be firstmost and lastmost in single-file, alphabetical line.
// It loops through a stored array and uses relational operators to determine which is first and last
// alphabetically among the classroom.
// It assumes that no two students have the same name, and it validates the user's input
// of the student count to ensure it is not out-of-bounds.
//
// Chapter 5, Programming Challenge 14
// Starting out with C++ From Control Structures through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// June 29, 2025

#include <iostream>
#include <string>
using namespace std;

int main() {
    // Starting by declaring:
    // - empty array with 25 elements
    // - how many students are in class
    // - first and last students in line
    int studentCount;
    string firstStudent, lastStudent;
    string studentNames[25];

    // Grab user input
    do {
        cout << "How many students are in class (1-25)? : ";
        cin >> studentCount;

        // If the count received is out of bounds, we throw an error message
        // And the loop keeps on going until it is in bounds.
        if (studentCount < 1 || studentCount > 25)
            cout << "Student count must be in between 1 and 25. Please try again." << endl;
    } while (studentCount < 1 || studentCount > 25);

    // Collecting student names
    for (int i = 1; i <= studentCount; i++) {
        cout << "Student #" << i << " name: ";
        cin >> studentNames[i-1];
    }

    // Assigning something to them for now to begin sorting
    firstStudent = studentNames[0];
    lastStudent = studentNames[0];

    // Finding first and last alphabetically
    for (int i = 1; i < studentCount; i++) {

        // If current name precedes current firstmost we have,
        // make the current name the new firstmost.
        if (studentNames[i] < firstStudent)
            firstStudent = studentNames[i];

        // If current name succeeds current lastmost we have,
        // then make the current index name the new lastmost.
        if (studentNames[i] > lastStudent)
            lastStudent = studentNames[i];
    }

    // Print the results
    cout << "First student in line: " << firstStudent << endl;
    cout << "Last student in line: " << lastStudent << endl;

    return 0;
}
