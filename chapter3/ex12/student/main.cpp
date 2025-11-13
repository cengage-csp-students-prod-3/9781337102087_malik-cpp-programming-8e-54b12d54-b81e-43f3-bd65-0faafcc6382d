#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
//Declare variables
double x, y;
double time, distanceA, distanceB, shortestDistance;
double hours, minutes;

cout << "The average speed of both cars: ";
cin >> x >> y;
cout << "Enter elapsed time (in hours and minutes): ";
cin >> hours >> minutes;

time = (hours + minutes/60);  
distanceA = x * time;           
distanceB = y * time;

shortestDistance = sqrt(distanceA * distanceA + distanceB * distanceB);
cout << fixed << setprecision(2);

cout << "The shortest distance between the cars: " << shortestDistance 
<< endl;


    return 0;
}            