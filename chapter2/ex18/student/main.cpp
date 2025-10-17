#include <iostream>
#include <iomanip>
using namespace std;

int main() {
//Declare variables 
double payRate, hoursPerWeek;
double netIncome, grossIncome;
double clothes, schoolSupplies, remaining, savingsBonds, 
parentsBonds;

const double Tax_Rate = 0.14;
const double Clothes_Rate = 0.10;
const double Supplies_Rate = 0.01;
const double Bonds_Rate = 0.25;
const double Parents_Match = 0.50;
const double weeks = 5;
//Ask user for input
cout << "Enter your hourly payrate: ";
cin >> payRate;

cout << "Enter your numver of hours: ";
cin >> hoursPerWeek;

//gross and net income calculation
grossIncome = payRate * hoursPerWeek * weeks;
netIncome = grossIncome - (grossIncome * Tax_Rate);


//clothes and school supplies calculation
clothes = netIncome * Clothes_Rate;
schoolSupplies = netIncome * Supplies_Rate;

//remaining calculation
remaining = netIncome - (clothes + schoolSupplies);

//savings and parents bonds 
savingsBonds = remaining * Bonds_Rate;
parentsBonds = savingsBonds * Parents_Match;

//output statements
cout << fixed << setprecision(6);
  cout  << grossIncome    << endl;
    cout  << netIncome      << endl;
    cout  << clothes     << endl;
    cout  << schoolSupplies << endl;
    cout <<  savingsBonds     << endl;
    cout  << parentsBonds     << endl;

    return 0; 
}