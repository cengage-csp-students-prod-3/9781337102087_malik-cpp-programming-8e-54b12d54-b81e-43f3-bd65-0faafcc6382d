#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double payRate, totalHours;
    double gross, net, clothes, supplies, remaining, bonds, parents;

    const double TAX = 0.14;
    const double CLOTHES = 0.10;
    const double SUPPLIES = 0.01;
    const double BONDS = 0.25;
    const double PARENTS = 0.50;

    // Read exactly two numbers; NO prompts
    cin >> payRate >> totalHours;

    // Interpret second input as TOTAL hours (not hours per week)
    gross     = payRate * totalHours;
    net       = gross * (1 - TAX);
    clothes   = net * CLOTHES;
    supplies  = net * SUPPLIES;
    remaining = net - (clothes + supplies);
    bonds     = remaining * BONDS;
    parents   = bonds * PARENTS;

    // Output raw numbers only, one per line
    cout << setprecision(6);
    cout << gross    << '\n';
    cout << net      << '\n';
    cout << clothes  << '\n';
    cout << supplies << '\n';
    cout << bonds    << '\n';
    cout << parents  << '\n';
    return 0;
}