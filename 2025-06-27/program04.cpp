// This program can calculate the area of a circle, rectangle, or triangle
// given the necessary values inputted by the user. It displays an interactive
// menu to guide the user through this process.
//
// Chapter 4, Programming Challenge 23
// Starting out with C++ From Control Structures through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// June 27, 2025

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // Pi constant
    const double PI = 3.14159;

    // Declare user response var
    // Using w_h and l_b because duplicating for both
    // length and base or width and height is redundant.
    int response;
    double circleRadius, area, w_h, l_b;

    // Create loop for repeating calculations

    // Print interactive menu
    cout << "Geometry Calculator\n" << endl
        << "    1. Calculate the Area of a Circle" << endl
        << "    2. Calculate the Area of a Rectangle" << endl
        << "    3. Calculate the Area of a Triangle" << endl
        << "    4. Quit\n" << endl
        << "Enter your choice (1-4): ";

    // Retrieve user input for menu selection
    cin >> response;

    if (response == 1) {
        // Retrieve user input for circle area (radius)
        cout << "Enter radius of circle: ";
        cin >> circleRadius;
        if (circleRadius < 0) {
            cout << "→ Radius cannot be negative. Please try again." << endl;
            return 0;
        }

        // Calculate area of circle
        area = PI * pow(circleRadius,2);
        cout << "→ The circle's area is " << area << endl;
    }
    else if (response == 2) {
        // Retrieve user input
        cout << "Enter length of rectangle: ";
        cin >> l_b;
        if (l_b < 0) {
            cout << "→ Length cannot be negative. Please try again." << endl;
            return 0;
        }

        cout << "Enter width of rectangle: ";
        cin >> w_h;
        if (w_h < 0) {
            cout << "→ Width cannot be negative. Please try again." << endl;
            return 0;
        }

        // Calculate area of rectangle
        area = l_b * w_h;
        cout << "→ The rectangle's area is " << area << endl;
    }
    else if (response == 3) {
        // Retrieve user input
        cout << "Enter base of triangle: ";
        cin >> l_b;
        if (l_b < 0) {
            cout << "→ Base cannot be negative. Please try again." << endl;
            return 0;
        }

        cout << "Enter height of triangle: ";
        cin >> w_h;
        if (w_h < 0) {
            cout << "→ Height cannot be negative. Please try again." << endl;
            return 0;
        }

        // Calculate area of triangle
        area = l_b * w_h * 0.5;
        cout << "→ The triangle's area is " << area << endl;
    }
    else if (response == 4)
        return 0;
    else if (response < 1 || response > 4) {
        cout << "→ Your menu selection is invalid. Please select from options 1-4." << endl;
    }
    return 0;
}
