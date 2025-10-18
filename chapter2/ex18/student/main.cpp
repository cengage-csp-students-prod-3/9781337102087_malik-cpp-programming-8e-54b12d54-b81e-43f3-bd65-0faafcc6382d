#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double payRate, hoursPerWeek;
    double gross, net, clothes, supplies, remaining, bonds, parents;

    const double TAX = 0.14, C = 0.10, S = 0.01, B = 0.25, P = 0.50;
    const int WEEKS = 5;

    // Read exactly two numbers; NO prompts
    cin >> payRate >> hoursPerWeek;

    gross     = payRate * hoursPerWeek * WEEKS;
    net       = gross * (1 - TAX);
    clothes   = net * C;
    supplies  = net * S;
    remaining = net - (clothes + supplies);
    bonds     = remaining * B;
    parents   = bonds * P;

    // Print numbers ONLY, one per line. No fixed, just enough precision.
    cout << setprecision(6);
    cout << gross    << '\n';
    cout << net      << '\n';
    cout << clothes  << '\n';
    cout << supplies << '\n';
    cout << bonds    << '\n';
    cout << parents  << '\n';
    return 0;
}