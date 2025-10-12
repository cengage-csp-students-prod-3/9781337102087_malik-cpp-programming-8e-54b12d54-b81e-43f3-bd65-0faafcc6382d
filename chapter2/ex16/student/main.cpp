#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // declaring variables and such 
    double TotalProduced, Expenses, Profit;
    int NumOfMilkCartons;
    const double MilkCartonCap = 3.78;
    const double CostPerLiter = 0.38;
    const double ProfitPerCarton = 0.27;


    // User input
    cout << "Enter the total amount of milk produced in the morning (liters): ";
    cin >> TotalProduced;

    //Calculations
    NumOfMilkCartons =  round(TotalProduced / MilkCartonCap);
    Expenses = TotalProduced * CostPerLiter;
    Profit = NumOfMilkCartons *ProfitPerCarton;

    //output
    cout << fixed << setprecision(2);
     cout << "The number of milk cartons needed: " << NumOfMilkCartons << endl;
    cout << "The cost of producing the milk: $" << Expenses << endl;
    cout << "The profit for producing the milk: $" << Profit << endl;


    return 0;
}