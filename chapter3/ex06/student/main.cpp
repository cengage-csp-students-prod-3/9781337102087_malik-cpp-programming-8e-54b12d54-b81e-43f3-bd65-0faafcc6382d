#include <iostream>
#include <iomanip>
using namespace std;

int main() {

double  mass, density, volume;

cout << "Enter mass in grams: ";
cin >> mass;
cout << "Enter density in grams per cubic centimeters: ";
cin >> density;

double volume = mass / density;

cout << fixed << setprecision(2);

cout << "Volume of object: " << volume << endl;


    return 0;
}