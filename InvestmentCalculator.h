#ifndef AIRGEADBANKING_INVESTMENTCALCULATOR_H_
#define AIRGEADBANKING_INVESTMENTCALCULATOR_H_

// Class that stores investment details and prints compound interest reports
class InvestmentCalculator {
public:
    // Constructor that initializes all investment parameters
    InvestmentCalculator(double t_initialInvestment, double t_monthlyDeposit,
        double t_annualInterest, int t_numYears);

    // Displays the year-end balance and interest report with no monthly deposits
    void displayReportWithoutDeposits() const;

    // Displays the year-end balance and interest report with monthly deposits
    void displayReportWithDeposits() const;

private:
    // Private member variables using Airgead Banking's m_ naming standard
    double m_initialInvestment;
    double m_monthlyDeposit;
    double m_annualInterest;
    int m_numYears;

    // Helper function to print a single formatted row in a report table
    void printDetails(int t_year, double t_yearEndBalance, double t_interestEarned) const;
};

#endif // AIRGEADBANKING_INVESTMENTCALCULATOR_H_