#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {

//Declaring variables
int numQ, numD, numN, numP;
int PQ, PD, PN;
const double Q = 0.25;
const double D = 0.10;
const double N = 0.05;
const double P = 0.01;

// User Input
cout << "Enter number of quarters: ";
cin >> numQ;
cout << "Enter number of dimes: ";
cin >> numD;
cout << "Enter number of nickels: ";
cin >> numN;

//Penny calculation
PQ = (numQ * Q) * 100;
PD = (numD * D) * 100;
PN = (numN * N) * 100;
numP = PQ + PD + PN;
    //Output
cout << "The total value of the coins, expressed in a number of pennies: "
<< numP << endl;
    return 0;
}