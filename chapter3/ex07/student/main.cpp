#include <iostream>
#include <iomanip>
using namespace std;

int main() {
double netBalance, payment, d1, d2, interestRate;

cout << "Enter net balance, payment, days in billing cycle, " 
"days before billing cycle and interest rate: ";

cin >> netBalance >> d1 >> payment >> d2 >> interestRate;

double averageDailyBalance =(netBalance * d1 - payment * d2) / d1;
double interest = averageDailyBalance * interestRate;

cout << fixed << setprecision(2);

cout << "Interest: $" << interest << endl; 

    return 0;
}