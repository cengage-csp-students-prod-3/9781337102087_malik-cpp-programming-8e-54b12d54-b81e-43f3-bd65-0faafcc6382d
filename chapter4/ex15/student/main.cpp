#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

int main() {
    // Delcare variables
    double balance;
    double withdrawAmount;
    double serviceCharge = 0.0;

    // Read account balance from File
    ifstream inFile("Ch4_Ex15_Data.txt");
    inFile >> balance;
    inFile.close();

    cout << fixed << showpoint << setprecision(2);

    cout << "Account balance: $ " << balance << endl;
    

    if (balance <= 0) {
        cout << "Insufficient Funds" << endl;
        return 0;
    }

    cout << "Enter withdrawl amount: ";
    cin >> withdrawAmount;

    if (withdrawAmount > 500) {
            cout << "The maximum withdawal amount is $500" << endl;
            return 0;
        }

    
    if (withdrawAmount > balance) {
        char choice;
        cout << "Insufficient Funds" << endl;
        cout << "Withdrawal money for service charge of $25.00? (Y/N): ";
        cin >> choice;

        if (choice == 'y' || choice == 'Y') {
            serviceCharge = 25.0;
        }
        else {
            cout << "Transaction cancelled" << endl;
            return 0;
        }
    }
    if (withdrawAmount > 300) {
        serviceCharge += 0.04 * (withdrawAmount - 300);
    }
    double oldBalance = balance;
    balance = balance - withdrawAmount - serviceCharge;

    cout << "Balance before withdrawal: $ " << oldBalance << endl;
    cout << "Service Charge: $ " << serviceCharge << endl;
    cout << "Amount withdrawn: $ " << withdrawAmount << endl;
    cout << "Balance remaining: $ " << balance << endl;

    ofstream outFile("Ch4_Ex15_Output.txt");
    outFile << fixed << showpoint << setprecision(2);
    outFile << balance << endl;
    outFile.close();

    return 0;
}