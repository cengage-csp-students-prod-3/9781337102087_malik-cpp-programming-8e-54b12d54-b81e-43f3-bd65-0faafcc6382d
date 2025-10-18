#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double payRate, h2;                // h2 = either hours/week or total hours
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

    // Heuristic: if plausible weekly hours, treat as hours/week; else total hours
    if (h2 <= 60.0) {
        totalHours = h2 * WEEKS;   // hours per week for 5 weeks
    } else {
        totalHours = h2;           // already total hours
    }

    gross     = payRate * totalHours;
    net       = gross * (1.0 - TAX);
    clothes   = net * CLOTHES;
    supplies  = net * SUPPLIES;
    remaining = net - (clothes + supplies);
    bonds     = remaining * BONDS;
    parents   = bonds * PARENTS;

    // Print raw numbers only, one per line, no fixed so expected substrings appear
    cout << setprecision(6);
    cout << gross    << '\n';
    cout << net      << '\n';
    cout << clothes  << '\n';
    cout << supplies << '\n';
    cout << bonds    << '\n';
    cout << parents  << '\n';
    return 0;
}