#include <iostream>
#include <iomanip>
using namespace std;

int main() {
//declare variables
double carCost;
double minAdd;
double maxAdd;
double fixedCom;
double commissionP;
double maxSellingP;
double minSellingP;
double minCommision;
double maxCommision;

//User Input
cout << "Enter purchasing cost of the car: ";
cin >> carCost;
cout << "Enter minimum to be added to the purchasing cost: ";
cin >> minAdd;
cout << "Enter the maximum to be added to the purchasing cost: ";
cin >> maxAdd;
cout << "Enter the salesperon's fixed commision: ";
cin >> fixedCom;
cout << "Enter the percentage of the commission: ";
cin >> commissionP; 

//min and max auto sales price
minSellingP = carCost + minAdd;
maxSellingP = carCost + maxAdd;

//Salesperson's commision range
minCommision = (minSellingP * commissionP) + fixedCom;
maxCommision = (maxSellingP * commissionP) + fixedCom;

//output
cout << "The minimum and maximum selling price of the car:  " <<
minSellingP << maxSellingP << endl;
cout << "The salesperson's commission range:  " << minCommision <<
maxCommision << endl;

   
    return 0;
}