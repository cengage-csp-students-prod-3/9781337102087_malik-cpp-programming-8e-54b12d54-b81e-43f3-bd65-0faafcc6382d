#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
//Declare variables
double radius, height;
double π = 3.141593;

//user input
cout << "Enter the radius of the base of the cylindrical container: ";
 cin >> radius;
cout << "Enter the height of the cylindrical container: ";
 cin >> height;
  
//cylinder volume calculation
double cylinderVolume = π * radius * radius * height;

//side of cube 
double cubeSideLength = cbrt(cylinderVolume);

cout << fixed << setprecision(2);

//data output
cout << "The side length of the cube is: " << cubeSideLength << endl;

    return 0;
}