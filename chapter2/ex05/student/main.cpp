
#include <iostream>
using namespace std;

int main()
{
    // constant for PI
    const double PI = 3.14;

    // declare variables
    double radius;
    double area;
    double circumference;

    // prompt user for input
    cout << "Enter the radius: ";
    cin >> radius;
    cout << endl;

    // calculate area and circumference
    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    // output results
    cout << "Area = " << area << endl;
    cout << "Circumference = " << circumference << endl;

    return 0;
}






