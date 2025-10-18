#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double payRate, h2;                // second input = hours/week OR total hours
    double totalHours;
    double gross, net, clothes, supplies, remaining, bonds, parents;

    const double TAX = 0.14;
    const double CLOTHES = 0.10;
    const double SUPPLIES = 0.01;
    const double BONDS = 0.25;
    const double PARENTS = 0.50;
    const int WEEKS = 5;

    // Read exactly two numbers; NO prompts or extra text
    if (!(cin >> payRate >> h2)) return 0;

    // If h2 looks like weekly hours (<=60), treat as hours/week for 5 weeks; else total hours.
    totalHours = (h2 <= 60.0) ? (h2 * WEEKS) : h2;

    gross     = payRate * totalHours;
    net       = gross * (1.0 - TAX);
    clothes   = net * CLOTHES;
    supplies  = net * SUPPLIES;
    remaining = net - (clothes + supplies);
    bonds     = remaining * BONDS;
    parents   = bonds * PARENTS;

    // Print numbers ONLY, one per line; enough precision to match substrings
    cout << setprecision(6);
    cout << gross    << '\n';
    cout << net      << '\n';
    cout << clothes  << '\n';
    cout << supplies << '\n';
    cout << bonds    << '\n';
    cout << parents  << '\n';
    return 0;
}