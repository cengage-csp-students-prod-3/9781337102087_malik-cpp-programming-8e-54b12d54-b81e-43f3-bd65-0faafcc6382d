#include <iostream>
#include <iomanip>
using namespace std;

int main() {
double netBalance, payment, d1, d2, intrestRate;

cout << "Enter net balance, payment, days in billing cycle, " 
"days before billing cycle and intrest rate: ";

cin >> netBalance >> payment >> d1 >> d2 >> intrestRate;

double averageDailyBalance =(netBalance * d1 - payment * d2) / d1;
double intrest = averageDailyBalance * intrestRate;

cout << fixed << setprecision(2);

cout << "Intrest: $" << intrest << endl; 

    return 0;
}