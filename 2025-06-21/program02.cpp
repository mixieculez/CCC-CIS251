// This program holds the prices of five items in variables, displays each
// item's price, the subtotal of the sale, the amount of sales tax, and the
// total of the sale. It assumes the sales tax rate is 7%.
//
// Chapter 2, Programming Challenge 8
// Starting out with C++ From Control Structures through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// June 21, 2025

#include <iostream>
using namespace std;

int main()
{
    // Declare the variables for each item's price
    double item1 = 15.95, item2 = 24.95, item3 = 6.95, item4 = 12.95, item5 = 3.95;

    // Print each item's price
    cout << "Item 1: $" << item1 << endl;
    cout << "Item 2: $" << item2 << endl;
    cout << "Item 3: $" << item3 << endl;
    cout << "Item 4: $" << item4 << endl;
    cout << "Item 5: $" << item5 << endl;

    // Print divider for readability
    cout << "--------------------" << endl;

    // Add together into subtotal, calculate sales tax and total
    double subtotal = item1 + item2 + item3 + item4 + item5;
    const double salesTax = subtotal * 0.07;
    double total = subtotal + salesTax;

    // Print those out
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Sales Tax: $" << salesTax << endl;
    cout << "Total: $" << total << endl;

    return 0;
}
