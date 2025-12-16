#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Declare variables
    double x1, y1, x2, y2;

    cout << "Input x one: ";
    cin >> x1;
    cout << "Input y one : ";
    cin >> y1;
    cout << "Input x two: ";
    cin >> x2;
    cout << "Input y two: ";
    cin >> y2;

    cout << fixed << showpoint << setprecision(2);


    // If L is a vertical line
    if (x1 == x2) {
        x1 = a;
        
        cout << "The line is vertical.\n";
        cout << "Equation: X =  " << x1 << endl;
    }

    else {

        double m = (y2 - y1) / (x2 - x1);
        double b = y1 - m * x1;

        if (m > 0) {
            cout << "Line is increasing.\n";
        }
        else if (m == 0) {
            cout << "Line is horizontal.\n";
        }
        else {
            cout << "Line is decreasing.\n";
        }

        cout << "The equation of the line: y = " << m << "x + " << b << endl; 
    }
    return 0;
}
