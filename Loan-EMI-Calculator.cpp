#include <iostream>
using namespace std;

int main()
{
    float loanAmount;
    float interestRate;
    float years;

    float interest;
    float totalAmount;
    float emi;
    int months;

    cout << "==============================" << endl;
    cout << "      LOAN EMI CALCULATOR     " << endl;
    cout << "==============================" << endl;

    // Input
    cout << "Enter Loan Amount: ";
    cin >> loanAmount;

    cout << "Enter Annual Interest Rate (%): ";
    cin >> interestRate;

    cout << "Enter Loan Time (Years): ";
    cin >> years;

    // Calculate Interest
    interest = (loanAmount * interestRate * years) / 100;

    // Total Amount
    totalAmount = loanAmount + interest;

    // Total Months
    months = years * 12;

    // EMI
    emi = totalAmount / months;

    // Output
    cout << "\n========= RESULT =========" << endl;
    cout << "Loan Amount      : " << loanAmount << endl;
    cout << "Interest Amount  : " << interest << endl;
    cout << "Total Amount     : " << totalAmount << endl;
    cout << "Monthly EMI      : " << emi << endl;
    cout << "Total Months     : " << months << endl;

    return 0;
}