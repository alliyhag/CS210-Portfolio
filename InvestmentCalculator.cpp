#include "InvestmentCalculator.h"
#include <iostream>
#include <iomanip>
#include <sstream>

using namespace std;

// Constant for the number of months in a year
const int MONTHS_IN_YEAR = 12;

// Constructor initializes private member variables from parameters
InvestmentCalculator::InvestmentCalculator(double t_initialInvestment, double t_monthlyDeposit,
    double t_annualInterest, int t_numYears)
    : m_initialInvestment(t_initialInvestment),
    m_monthlyDeposit(t_monthlyDeposit),
    m_annualInterest(t_annualInterest),
    m_numYears(t_numYears) {
}

// Helper function to print each year's balance and earned interest neatly aligned
void InvestmentCalculator::printDetails(int t_year, double t_yearEndBalance, double t_interestEarned) const {
    ostringstream balanceStream;
    ostringstream interestStream;

    // Format dollar amounts with a $ sign and exactly two decimal places
    balanceStream << "$" << fixed << setprecision(2) << t_yearEndBalance;
    interestStream << "$" << fixed << setprecision(2) << t_interestEarned;

    cout << right << setw(6) << t_year
        << setw(25) << balanceStream.str()
        << setw(28) << interestStream.str() << endl;
}

// Calculates and prints the report without additional monthly deposits
void InvestmentCalculator::displayReportWithoutDeposits() const {
    cout << "\n     Balance and Interest Without Additional Monthly Deposits" << endl;
    cout << "================================================================" << endl;
    cout << right << setw(6) << "Year"
        << setw(25) << "Year End Balance"
        << setw(28) << "Year End Earned Interest" << endl;
    cout << "----------------------------------------------------------------" << endl;

    double currentBalance = m_initialInvestment;
    double monthlyRate = (m_annualInterest / 100.0) / static_cast<double>(MONTHS_IN_YEAR);

    // Loop through each year and compound interest monthly
    for (int year = 1; year <= m_numYears; ++year) {
        double yearlyInterest = 0.0;

        for (int month = 1; month <= MONTHS_IN_YEAR; ++month) {
            double monthlyInterest = currentBalance * monthlyRate;
            yearlyInterest += monthlyInterest;
            currentBalance += monthlyInterest;
        }

        printDetails(year, currentBalance, yearlyInterest);
    }
}

// Calculates and prints the report with additional monthly deposits
void InvestmentCalculator::displayReportWithDeposits() const {
    cout << "\n      Balance and Interest With Additional Monthly Deposits" << endl;
    cout << "================================================================" << endl;
    cout << right << setw(6) << "Year"
        << setw(25) << "Year End Balance"
        << setw(28) << "Year End Earned Interest" << endl;
    cout << "----------------------------------------------------------------" << endl;

    double currentBalance = m_initialInvestment;
    double monthlyRate = (m_annualInterest / 100.0) / static_cast<double>(MONTHS_IN_YEAR);

    // Loop through each year, adding the monthly deposit before calculating interest
    for (int year = 1; year <= m_numYears; ++year) {
        double yearlyInterest = 0.0;

        for (int month = 1; month <= MONTHS_IN_YEAR; ++month) {
            double totalAmount = currentBalance + m_monthlyDeposit;
            double monthlyInterest = totalAmount * monthlyRate;
            yearlyInterest += monthlyInterest;
            currentBalance = totalAmount + monthlyInterest;
        }

        printDetails(year, currentBalance, yearlyInterest);
    }
}