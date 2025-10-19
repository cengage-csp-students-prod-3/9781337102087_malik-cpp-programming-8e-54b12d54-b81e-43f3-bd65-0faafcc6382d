#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Declare variables
    double carCost;
    double minAdd;
    double maxAdd;
    double fixedComm;
    double percentComm;

    // User input
    cout << "Enter purchasing cost of the car: ";
    cin >> carCost;

    cout << "Enter minimum to be added to the purchasing cost: ";
    cin >> minAdd;

    cout << "Enter maximum to be added to the purchasing cost: ";
    cin >> maxAdd;

    cout << "Enter salesperson's fixed commission: ";
    cin >> fixedComm;

    cout << "Enter percentage of the commission (as a percent, e.g., 30 for 30%): ";
    cin >> percentComm;

    // Convert percent to decimal
    percentComm = percentComm / 100.0;

    // Selling prices
    double minSelling = carCost + minAdd;
    double maxSelling = carCost + maxAdd;

    // Commissions
    double minCommission = fixedComm + percentComm * (minSelling - carCost);
    double maxCommission = fixedComm + percentComm * (maxSelling - carCost);

    // Output
    cout << fixed << setprecision(2);
    cout << "The minimum selling price: $" << minSelling << endl;
    cout << "The maximum selling price: $" << maxSelling << endl;
    cout << "The minimum commission: $" << minCommission << endl;
    cout << "The maximum commission: $" << maxCommission << endl;

    return 0;
}