#include <iostream>
#include <iomanip>

using namespace std;

int main() {
//declaring variables
double m1,m2,d;
double const G = 6.67e-8;

//user input 
cout << "Enter mass of body one: ";
cin >> m1;
cout << "Enter mass of body two: ";
cin >> m2;
cout << "Enter distance between two bodies: ";
cin >> d;


double f = G * (m1 * m2) / (d * d);

cout << "Force (dynes): " << scientific <<
setprecision(6) << f << "\n";

    // Write your main here
    return 0;
}