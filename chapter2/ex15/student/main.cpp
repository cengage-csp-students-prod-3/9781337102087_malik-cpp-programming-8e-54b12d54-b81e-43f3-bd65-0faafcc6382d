#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Write your main here
double radius, price, area, pricePerSqInch;
const double PI = 3.141593;

cout << "Enter the radius of the pizza: ";
cin >> radius;

cout << "Enter the price of the pizza: ";
cin >> price;
 
//calculate the price of the pizza per sqaure inch
area = PI * radius * radius;

pricePerSqInch = price / area;

cout << fixed << setprecision(6);
cout << "The price per square inch of the pizza is: $" 
 << pricePerSqInch << endl;
 
    return 0;
}