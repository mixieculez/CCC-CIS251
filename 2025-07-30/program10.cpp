// *****************************************************************************
// This program takes the string "Calhoun Community College" input
// by the user and prints all-caps, all-lowercase and reversed variants.
//
// Sourced from Chapter 10: Programming Challenge #11, "Case Manipulator" 
// Starting out with C++ From Control Structures Through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Developed by Michael Boyer
// July 30, 2025
// *****************************************************************************

#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;

// Function prototypes.
char* upper(char* str);
char* lower(char* str);
char* reverse(char* str);

int main() 
{
    // Initialize C-string
    char calhoun[26];

    // Get user input
    cout << "Enter \"Calhoun Community College\" >> ";
    cin.getline(calhoun, 26);

    // Create separate copies; we don't want to modify in place
    char* upperCal = upper(calhoun);
    char* lowerCal = lower(calhoun);
    char* revCal = reverse(calhoun);

    // Print results
    cout << "Uppercase: " << upperCal << endl;
    cout << "Lowercase: " << lowerCal << endl;
    cout << "Reversed: " << revCal << endl;

    // Clean up memory
    delete[] upperCal;
    delete[] lowerCal;
    delete[] revCal;

    // Bye bye
    return 0;
}

char* upper(char* str)
{
    // Get length of the string for for-loop
    int len = strlen(str);

    // Create a result C-string to send separate copy rather than modifying directly
    char* result = new char[len+1];
    strcpy(result, str);

    // For each character in the char array, write uppercased to current position
    for (int i = 0; i < len; i++)
    {
        *(result + i) = toupper(*(result + i));
    }

    return result;
}

char* lower(char* str)
{
    int len = strlen(str);
    char* result = new char[len+1];
    strcpy(result, str);

    // For each char, write lowercased to current position
    for (int i = 0; i < len; i++)
    {
        *(result + i) = tolower(*(result + i));
    }
    return result;
}

char* reverse(char* str)
{
    int len = strlen(str);
    char* result = new char[len+1];
    strcpy(result, str);

    // Two cursors here. They swap with each other
    // until they reach the middle chars
    for (int i = 0; i < len / 2; i++)
    {
      char temp = *(result + i);
      *(result + i) = *(result + (len-1-i));
      *(result + (len-1-i)) = temp;
    }
    return result;
}
