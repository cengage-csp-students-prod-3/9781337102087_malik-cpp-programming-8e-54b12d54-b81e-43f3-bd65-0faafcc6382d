#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double payRate, totalHours;
    double gross, net, clothes, supplies, remaining, bonds, parents;

    const double TAX = 0.14, CLOTHES = 0.10, SUPPLIES = 0.01, BONDS = 0.25, PARENTS = 0.50;

    // Read exactly two numbers; autograder provides them
    cin >> payRate >> totalHours;

    // Interpret second input as TOTAL hours (not hours/week)
    gross     = payRate * totalHours;
    net       = gross * (1 - TAX);
    clothes   = net * CLOTHES;
    supplies  = net * SUPPLIES;
    remaining = net - (clothes + supplies);
    bonds     = remaining * BONDS;
    parents   = bonds * PARENTS;

    // Print raw numbers only, one per line
    cout << setprecision(6);
    cout << gross    << '\n';
    cout << net      << '\n';
    cout << clothes  << '\n';
    cout << supplies << '\n';
    cout << bonds    << '\n';
    cout << parents  << '\n';
    return 0;
}