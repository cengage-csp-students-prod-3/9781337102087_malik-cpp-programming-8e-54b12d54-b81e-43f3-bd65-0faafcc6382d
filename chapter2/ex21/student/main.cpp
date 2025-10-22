#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
//declaring variables
double m1,m2,d,f;
double const G = 6.67e-8;

//user input 
cout << "Enter mass of body one: ";
cin >> m1;
cout << "Enter mass of body two: ";
cin >> m1;
cout << "Enter distance between two bodies: ";
cin >> d;


f = (m1 * m2) / (d*d) * G;


cout << setprecision(6);
cout << "The force between the two bodies is: " << f << endl;

    // Write your main here
    return 0;
}