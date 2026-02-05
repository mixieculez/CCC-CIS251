// This program calculates the user's pay by taking their hourly rate and hours
// worked as input, with input validation, error handling, and overtime calculation.
//
// Original: Starting out with C++ From Control Structures through Objects
// (Ninth Edition), Tony Gaddis (2018)
//
// Programmed by Michael Boyer
// June 11, 2025

#include <iostream>
#include <iomanip>
#include <limits>

const double OVERTIME_THRESHOLD = 40.0;
const double OVERTIME_MULTIPLIER = 1.5;

double getValidInput(const std::string& prompt);
double calculatePay(double hours, double rate);
void displayPay(double pay);

int main()
{
    double hours, rate, pay;
    
    hours = getValidInput("How many hours did you work? >> ");
    rate = getValidInput("How much do you get paid per hour? >> ");
    
    pay = calculatePay(hours, rate);
    displayPay(pay);
    
    return 0;
}

double getValidInput(const std::string& prompt)
{
    double value;
    
    while (true)
    {
        std::cout << prompt;
        
        if (std::cin >> value)
        {
            if (value >= 0)
            {
                return value;
            }
            else
            {
                std::cout << "Error: Please enter a non-negative value.\n";
            }
        }
        else
        {
            std::cout << "Error: Please enter a valid number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

double calculatePay(double hours, double rate)
{
    if (hours <= OVERTIME_THRESHOLD)
    {
        return hours * rate;
    }
    else
    {
        double regularPay = OVERTIME_THRESHOLD * rate;
        double overtimeHours = hours - OVERTIME_THRESHOLD;
        double overtimePay = overtimeHours * rate * OVERTIME_MULTIPLIER;
        return regularPay + overtimePay;
    }
}

void displayPay(double pay)
{
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "You have earned $" << pay << std::endl;
}
