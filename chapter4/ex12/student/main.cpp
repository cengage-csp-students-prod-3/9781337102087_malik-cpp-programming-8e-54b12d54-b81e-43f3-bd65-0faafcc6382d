#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Declaring Variables
    double billingAmount, payment;
    double credit = 0.0;
    double penalty = 0.0;

    // User Imput
    cout << "Enter the billing amount: ";
    cin >> billingAmount;

    cout << "Enter the payment amount: ";
    cin >> payment;

    // Output Adjusting
    cout << fixed << showpoint << setprecision(2);


    // Credit Calculation
    double balance = billingAmount - payment;
    double percentagePaid = payment / billingAmount;

    // Paid in Full If statements
    if (payment == billingAmount) {
        cout << "Thank you for paying the full amount." << endl;
        
        credit = billingAmount * 0.01;
        if (credit > 10) 
        credit = 10;

        cout << "You will receive: $ " << credit << 
        " credit on your next bill." << endl;

        return 0;
    }


    if (percentagePaid >= 0.50) {
         cout << "Half the bill was paid." << endl;
        penalty = balance * 0.05;
    }
    else if (percentagePaid >= 0.20 && percentagePaid < 0.50) {
         cout << "Between 20% and 50% of the bill was paid." << endl;
        penalty = balance * 0.10;
    }
    else {
       cout << "Less than 20% of the bill was paid." << endl;
        penalty = balance * 0.20;
    }

    double balanceWithPenalty = balance + penalty;

        cout << "The penalty added to the next bill is: $ " << 
        penalty << endl;
        cout << "The unpaid balance including the penalty is: $ " << 
        balanceWithPenalty << endl; 
    

    return 0;
}