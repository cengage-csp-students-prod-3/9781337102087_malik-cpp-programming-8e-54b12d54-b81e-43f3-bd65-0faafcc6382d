#include <iostream>
#include <iomanip>
using namespace std;

int main() {
double kilogram = 2.2;
double pounds;

cout << "Enter weight of person in kilograms: ";
cin >> pounds;

double weight = (kilogram * pounds);

cout << fixed << setprecision(2);

cout << weight << "pounds" << endl;
   
    return 0;
}