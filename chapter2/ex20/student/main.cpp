#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double cost, minAdd, maxAdd, fixedComm, percent;

    // Read all inputs: cost, min add, max add, fixed commission, percentage
    if (!(cin >> cost >> minAdd >> maxAdd >> fixedComm >> percent)) return 0;

    // Selling prices
    double minSelling = cost + minAdd;
    double maxSelling = cost + maxAdd;

    // Convert percent (e.g. 30) to decimal (0.30)
    double p = percent / 100.0;

    // Commissions
    double minCommission = fixedComm + p * (minSelling - cost); // = fixed + p*minAdd
    double maxCommission = fixedComm + p * (maxSelling - cost); // = fixed + p*maxAdd

    // Output: numbers only, one per line; precision high enough for 1–3 decimals
    cout << setprecision(6);
    cout << minSelling    << '\n';
    cout << maxSelling    << '\n';
    cout << minCommission << '\n';
    cout << maxCommission << '\n';

    return 0;
}