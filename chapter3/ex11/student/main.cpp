#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
double length, width, height, percent;
double newLength, newWidth;

cout << "Enter the length, width, and the height of the candy bar: ";
cin >> length >> width >> height;

cout << "Enter the amount of the reduced volume as a percentage: ";
cin >> percent;

double scaleFactor = sqrt(1 - percent / 100);
newLength = scaleFactor * length;
newWidth = scaleFactor * width;


cout << fixed << setprecision(2);

cout << "The new dimensions of the candy bar is: " << newLength << " x "
<< newWidth << " x " << height << endl;

    return 0;
}