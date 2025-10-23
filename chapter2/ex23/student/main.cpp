#include <iostream>
#include <iomanip>
using namespace std;

int main() {
//declare variables
double buyP, sellP;
int shareSold;

//user input
cout << "Enter the buying price of each share: ";
cin >> buyP;
cout << "Enter the selling price of each share: ";
cin >> sellP;
cout << "Enter the number of shares sold: ";
cin >> shareSold;

//Stock Calc (short for calc)
double invested = shareSold * buyP;
double received = shareSold * sellP;
double rate =  (0.02 * invested) + (0.01 * received);
double gainedORlost = (received - invested) - rate;

//output
cout << fixed << setprecision(4);
cout << "Total amount invested: $ " << invested << endl;
cout << "Total amount received: $ " << received << endl;
cout << "Total service charges: $ " << rate << endl;
cout << "Amount gained or lost: $ " << gainedORlost << endl;
    return 0;
}