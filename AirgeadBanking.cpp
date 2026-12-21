#include <iostream>
#include <iomanip>
#include <limits>
#include <memory>
#include <stdexcept>
#include "InvestmentCalculator.h"

using namespace std;

// Prompts the user for a valid positive double (or zero if allowed)
double getValidatedDouble(const string& t_prompt, bool t_allowZero) {
    double value = 0.0;
    while (true) {
        cout << t_prompt;
        if (!(cin >> value)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a numeric value." << endl;
        }
        else if ((!t_allowZero && value <= 0.0) || (t_allowZero && value < 0.0)) {
            cout << "Invalid input. Please enter a positive value." << endl;
        }
        else {
            return value;
        }
    }
}

// Prompts the user for a valid positive whole number of years
int getValidatedInt(const string& t_prompt) {
    int value = 0;
    while (true) {
        cout << t_prompt;
        if (!(cin >> value)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a whole number." << endl;
        }
        else if (value <= 0) {
            cout << "Invalid input. Number of years must be greater than 0." << endl;
        }
        else {
            return value;
        }
    }
}

int main() {
    char runAgain = 'y';

    // Loop lets the user test multiple investment scenarios
    while (runAgain == 'y' || runAgain == 'Y') {
        try {
            cout << "\n**********************************" << endl;
            cout << "********** Data Input ************" << endl;

            double initialInvestment = getValidatedDouble("Initial Investment Amount: $", false);
            double monthlyDeposit = getValidatedDouble("Monthly Deposit: $", true);
            double annualInterest = getValidatedDouble("Annual Interest: %", false);
            int numYears = getValidatedInt("Number of years: ");

            // Clear leftover newline and wait for user to press Enter
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Press Enter to continue . . .";
            cin.get();

            // Use a smart pointer (unique_ptr) per Airgead Banking safety standards
            auto calculator = make_unique<InvestmentCalculator>(
                initialInvestment, monthlyDeposit, annualInterest, numYears
            );

            // Display both static investment reports
            calculator->displayReportWithoutDeposits();
            calculator->displayReportWithDeposits();
        }
        catch (const exception& e) {
            cout << "An unexpected error occurred: " << e.what() << endl;
        }

        // Ask if the user wants to test different numbers
        cout << "\nWould you like to test different values? (y/n): ";
        cin >> runAgain;
    }

    cout << "Thank you for using the Airgead Banking Investment Calculator!" << endl;
    return 0;
}