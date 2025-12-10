#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Delcare variables
    double baseSalary, totalSales;
    int noOfServiceYears;
    double monthlySalary;
    double bonus = 0.0;
    double additionalBonus = 0.0;

    //User imput
    cout << "Enter base salary: ";
    cin >> baseSalary;
    cout << "Enter number of years that the salesperson has been with the company: ";
    cin >> noOfServiceYears;
    cout << "Total sales made by salesperson for that month: ";
    cin >> totalSales;


    cout << fixed << showpoint << setprecision(2);

    //Bonus If statements

    if (noOfServiceYears <= 5) {
        bonus = noOfServiceYears * 10;
    }
    else (noOfServiceYears > 5) {
        bonus = noOfServiceYears * 20;
    }
    
    //Commision Bonus If statements
    if (totalSales >= 5000 && totalSales < 10000) {
        additionalBonus = totalSales * 0.03;
    }
    else if (totalSales >= 10000) {
        additionalBonus = totalSales * 0.06;
    }
    else {
        additionalBonus = 0;
    }
   
    monthlySalary = BaseSalary + additionalBonus + bonus;

    cout << "Salesperson's monthly paycheck: $ " << monthlySalary << endl;

    return 0;
}