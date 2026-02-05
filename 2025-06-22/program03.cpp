// This program prompts the user to input the principal balance of a savings
// account, the interest rate, and the number of times interest is compounded.
// It then calculates and displays a report that includes the interest rate,
// the number of times interest was compounded, the principal balance, the
// interest accrued, and the total amount in the savings account.
//
// Chapter 3, Programming Challenge 18
// Starting out with C++ From Control Structures through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// June 22, 2025

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    // Declare vars we need to caluclate compound interest.
    int periods;
    double principal, rate;
    double totalAmount, interestEarned;

    // Get input from user.
    cout << "Enter the principal balance (in US$) >> ";
    cin >> principal;
    cout << "Enter the interest rate (as a percentage) >> %";
    cin >> rate;
    cout << "Enter the number of times interest is compounded annually >> ";
    cin >> periods;

    // Convert percentage to decimal.
    rate = rate / 100;

    // Calculate compound interest using formula:
    // Amount = Principal * (1 + rate/T)^T
    totalAmount = principal * pow((1+rate/periods),periods);
    interestEarned = totalAmount - principal;

    // Display results
    cout << setprecision(2) << fixed;
    cout << left << setw(25) << "Interest rate:" << right << setw(10) << (rate * 100) << "%" << endl;
    cout << left << setw(25) << "Times compounded:" << right << setw(10) << periods << endl;
    cout << left << setw(25) << "Principal balance:" << right << setw(3) << "$" << principal << endl;
    cout << left << setw(25) << "Interest accrued:" << right << setw(5) << "$" << interestEarned << endl;
    cout << left << setw(25) << "Total amount:" << right << setw(3) << "$" << totalAmount << endl;
    return 0;
}
