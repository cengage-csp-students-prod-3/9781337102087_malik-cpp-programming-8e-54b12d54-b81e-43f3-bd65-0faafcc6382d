#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Declaring variables
    double payRate, gross, net;
    double bonds, clothes, supplies, parentsBonds, bondRate;
    double weekOne, weekTwo, weekThree, weekFour, weekFive;
    double afterTax;
    double tax = 0.14;
    double clothesRate = 0.10;
    double schoolRate = 0.01;
   
    
    //User imput 
    cout << "Enter the per hour pay rate: ";
    cin >> payRate;
    cout << "Enter the number of hours worked for week 1: ";
    cin >> weekOne;
    cout << "Enter the number of hours worked for week 2: ";
    cin >> weekTwo;
    cout << "Enter the number of hours worked for week 3: ";
    cin >> weekThree;
    cout << "Enter the number of hours worked for week 4: ";
    cin >> weekFour;
    cout << "Enter the number of hours worked for week 5: ";
    cin >> weekFive;
    cout << "Enter the percent of net income spent to buy savings bonds: ";
    cin >> bondRate;

    //Initial calculations
    gross = (weekOne + weekTwo + weekThree +  weekFour + weekFive) * payRate;
    afterTax = gross - (gross * tax);
    clothes = afterTax * clothesRate;
    supplies = afterTax * schoolRate;
    net = afterTax - (supplies + clothes);
    bonds = afterTax * bondRate/100;
  

    //correct figure output
    cout << fixed << showpoint << setprecision(2);

    //if statements
    if (bondRate == 0) { 
        parentsBonds = 0.01 * net;

    
    }
    else if (bondRate <= 25) {
        parentsBonds = (bonds * 0.25) + (net * 0.01);

    }
    else if (bondRate > 25) {
        parentsBonds = (bonds * 0.40) + (net * 0.02);
    }

    cout << "Total Income before tax: $ " << gross << endl;
    cout << "Net Income: $ " << afterTax << endl;
    cout << "Money spent on clothes and other accessories: $ " << clothes << endl;
    cout << "Money spent on school supplies: $ " << supplies << endl;
    cout << "Money spent to buy savings bonds: $ " << bonds << endl;
    cout << "Money spent by parents to buy additional savings bonds: $ " << parentsBonds << endl;

    return 0;
}