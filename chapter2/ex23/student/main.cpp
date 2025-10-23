#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //declare variables
    double buyP, sellP;
    int shareSold;
    double const RATE = 0.015;

    //user input
    cout << "Enter the buying price of each share: ";
    cin >> buyP;
    cout << "Enter the selling price of each share: ";
    cin >> sellP;
    cout << "Enter the number of shares sold: ";
    cin >> shareSold;

    //Stock Calc (short for calc)
    double investedSubTotal = shareSold * buyP;
    double receivedSubTotal = shareSold * sellP;
    double serviceCharge = (investedSubTotal * RATE) + (receivedSubTotal * RATE);
    double gainedORlost = (receivedSubTotal - investedSubTotal) - serviceCharge;

    //serice charge
    double investedTotal = (investedSubTotal * RATE) + investedSubTotal;
    double receivedTotal = receivedSubTotal - (receivedSubTotal * RATE);

    //output
    cout << fixed << setprecision(2);
    cout << "Total amount invested: $ " << investedTotal << endl;
    cout << "Total amount received: $ " << receivedTotal << endl;
    cout << "Total service charges: $ " << serviceCharge << endl;
    cout << "Amount gained or lost: $ " << gainedORlost << endl;
    return 0;
}