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

//Ask user for input
cout << "Enter your hourly payrate: ";
cin >> payRate;

cout << "Enter your numver of hours: ";
cin >> hoursPerWeek;

//gross and net income calculation
grossIncome = payRate * hoursPerWeek * 5;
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
cout << "Income before taxes: " << grossIncome << endl;
cout << "Income after taxes: " << netIncome << endl;

cout << "Amount of money spent on clothes and other asscessories: " 
<< clothes << endl;
cout << "The amount of money you spend on school supplies: " << schoolSupplies
<< endl;

cout << "The amount of money you spend to buy savings bonds for yourself: "
<< savingsBonds << endl;
cout << "The amount of money your parents spend to buy additional savings bonds for you: " << parentsBonds << endl;
    return 0;
}