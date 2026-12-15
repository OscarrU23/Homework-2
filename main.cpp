
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double purchasePrice, cashDown, salesTax;
    double tradeIn = 0, amountOwed = 0;
    char hasTradeIn;

    cout << "Enter the vehicle's purchase price: ";
    cin >> purchasePrice;
    cout << "Enter the down payment for the vehicle: ";
    cin >> cashDown;
    cout << "Enter the sales tax on the transaction (for 8.25% tax, enter 8.25): ";
    cin >> salesTax;
    cout << "Do you have a vehicle to trade in? (y/n): ";
    cin >> hasTradeIn;

    if (hasTradeIn == 'y' || hasTradeIn == 'Y') {
        cout << "Enter the trade-in value of your current vehicle: ";
        cin >> tradeIn;
        cout << "Enter the amount owed on your current vehicle: ";
        cin >> amountOwed;
    }

    double totalDown = cashDown + tradeIn - amountOwed;
    double loanAmount = (purchasePrice - totalDown) * (1 + salesTax / 100);

    cout << "Your overall down payment is $" << totalDown << endl;
    cout << "Your overall loan amount is $" << loanAmount << endl;
    cout << "*****************************" << endl;

    int option, years;

    cout << "Enter the length of your loan...\n"
         << "\t1: 3 years\n"
         << "\t2: 4 years\n"
         << "\t3: 5 years\n"
         << "\t4: 6 years\n"
         << "Select an option: ";
    cin >> option;

    switch (option) {
        case 1: years = 3; break;
        case 2: years = 4; break;
        case 3: years = 5; break;
        case 4: years = 6; break;
        default: years = 5;
    }

    int numPayments = years * 12;

    cout << "You selected a " << years << " year loan with a total of "
         << numPayments << " monthly payments." << endl;
    cout << "*****************************" << endl;

    double percentDown = totalDown / purchasePrice * 100;
    bool highDown = percentDown >= 20;
    double rate;

    if (years == 3) {
        rate = highDown ? 5.520 : 5.65;
    } else if (years == 4) {
        rate = highDown ? 5.740 : 5.89;
    } else if (years == 5) {
        rate = highDown ? 5.990 : 6.11;
    } else {
        rate = highDown ? 6.240 : 6.41;
    }

    cout << "With " << percentDown << "% down and a " << years
         << " year loan, we can offer you an interest rate of "
         << rate << "%" << endl;
    cout << "*****************************" << endl;

    double monthlyInterest = rate / 1200;
    double monthlyPayment = loanAmount * monthlyInterest /
        (1 - pow(1 + monthlyInterest, -numPayments));

    cout << "Your estimated monthly payment would be $" << monthlyPayment
         << " a month." << endl;

    return 0;
}
