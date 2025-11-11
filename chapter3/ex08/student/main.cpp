#include <iostream>
#include <iomanip>
using namespace std;

int main() {

double merchandiseCost, salary, rent, electricity;
double desiredProfitRate = 0.10;
double saleDiscountRate = 0.15;

 cout << "Enter total cost of merchandise: $";
    cin >> merchandiseCost;

    cout << "Enter total yearly salary (including your own): $";
    cin >> salary;

    cout << "Enter yearly rent: $";
    cin >> rent;

    cout << "Enter estimated electricity cost: $";
    cin >> electricity;

double totalExpenses = salary + rent + electricity;

//solve for x

double x = ((1 + desiredProfitRate) * merchandiseCost + totalExpenses) /
(merchandiseCost * (1 - saleDiscountRate)) - 1;

cout << fixed << setprecision(2);

cout << "\nThe merchandise should be marked up by approxinately " 
<< (1 + x) * 100 << "% to achive a 10% net profit after all expenses." << endl;

    return 0;
}