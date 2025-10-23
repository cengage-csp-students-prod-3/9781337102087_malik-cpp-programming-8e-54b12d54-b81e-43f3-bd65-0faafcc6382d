#include <iostream>
#include <iomanip>
using namespace std;

int main() {
//declare variables
double const FirmRate = 0.15;
double buyP, sellP;
int shareSold;

//user input
cout << "Enter the buying price of each share: ";
cin >> buyP;
cout << "Enter the selling price of each share: ";
cin >> sellP;
cout << "Enter the number of shares sold: ";
cin >> ShareSold; 

//Stock Calc (short for calc)
double invested = shareSold * buyP;
double received = shareSold * sellP;
double rate = received * 0.3;
double gainedORlost = (received - invested) - rate;

//output
cout << setprecision(4);
cout << "Total amount invested: $ " << invested << endl;
cout << "Total amount received: $ " << received << endl;
cout << "Total service charges: $ " << rate << endl;
cout << "Amount gained or lost: $ " << gainedORlost << endl;
    return 0;
}