// MonthlyPayment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//program calculates mnonthly payments on loans
//date: 10/22/2025
//programer: Shaun Bumpers

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double loanAmount;
    double annualInterestRate;
    double monthlyInterestRate;
    int numberOfPayments;
    double monthlyPayment;
    double amountPaidBack;
    double interestPaid;

    cout << "======================================\n";
    cout << "         Monthly Payment Calculator   \n";
    cout << "======================================\n\n";

    cout << "how much is the loan?: $";
    cin >> loanAmount;

    cout << "Enter the annual interest rate (as a percent, 12 for 12%): ";
    cin >> annualInterestRate;

    cout << "Enter the amount of payments: ";
    cin >> numberOfPayments;

    monthlyInterestRate = (annualInterestRate / 100.0) / 12.0;

    monthlyPayment = (monthlyInterestRate * pow(1 + monthlyInterestRate, numberOfPayments)) /
        (pow(1 + monthlyInterestRate, numberOfPayments) - 1) * loanAmount;

    amountPaidBack = monthlyPayment * numberOfPayments;
    interestPaid = amountPaidBack - loanAmount;

    cout << fixed << setprecision(2);
    cout << "\n=========== Loan Report ===========\n";
    cout << left << setw(25) << "Loan Amount:" << " $" << right << setw(10) << loanAmount << endl;
    cout << left << setw(25) << "Monthly Interest Rate:" << right << setw(10) << monthlyInterestRate * 100 << "%" << endl;
    cout << left << setw(25) << "Number of Payments:" << right << setw(10) << numberOfPayments << endl;
    cout << left << setw(25) << "Monthly Payment:" << " $" << right << setw(10) << monthlyPayment << endl;
    cout << left << setw(25) << "Amount Paid Back:" << " $" << right << setw(10) << amountPaidBack << endl;
    cout << left << setw(25) << "Interest Paid:" << " $" << right << setw(10) << interestPaid << endl;
    cout << "======================================" << endl;

    return 0;
}
