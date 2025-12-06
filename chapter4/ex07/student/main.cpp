#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {

    double a, b, c;
    double disc, root1, root2;

    cout << "Enter the coefficient of a: ";
    cin >> a;
    cout << "Enter the coefficient of b: ";
    cin >> b;
    cout << "Enter the coefficient of c: ";
    cin >> c;

    disc = pow(b,2) - 4 * a * c;

    cout << fixed << showpoint << setprecision(2);

    if (disc > 0) {
         cout << "The equation has two real roots." << endl;
        root1 = (-b + sqrt(disc)) / (2 * a);
        root2 = (-b - sqrt(disc)) / (2 * a);

        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    }
    else if (disc == 0) {
        cout << "The equation has one repeated real root." << endl;
        root1 = -b / (2 * a);

        cout << "Root = " << root1 << endl;
    }

    else {
        cout << "The equation has two complex roots.";
    }


    return 0;

}



