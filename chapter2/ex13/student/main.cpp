#include <iostream>

using namespace std;

int main() {
    // Declare variables
    double originalprice, markedPercentage, sellingPrice,
    rate, salesTax, finalPrice;

    // Get user data
    cout << "Enter the original price of the item: ";
    cin >> originalprice;
    cout << "Enter the marked up percentage: ";
    cin >> markedPercentage;
    cout << "Enter the sales tax rate: ";
    cin >> rate;

    // calculate input
    sellingPrice = originalprice + markedPercentage/100 * originalprice;
    salesTax = originalprice + rate/100 * originalprice;
    finalPrice = originalprice + salesTax + sellingPrice;


    // Data output 
    cout << "The original price = $" << originalprice << endl;
    cout << "The price is marked up by " << markedPercentage << "%" << endl;
    cout << "The Selling price = $" << sellingPrice << endl;
    cout << "The sales rate = " << rate << "%" << endl;
    cout << "The sales tax = $" << salesTax << endl;
    cout << "The final price = $" << finalPrice << endl;



    return 0;
}