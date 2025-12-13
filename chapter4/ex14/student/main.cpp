#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Declaring variables
    double h;
    double f;

    // User imput 
    cout << "Enter the number of hours the car is parked: ";
    cin >> h;

    if ( 0 <= h && h <= 3) {
        f = 5.0;
    }
    else if (3 < h && h <= 9) {
        int hoursCharged = static_cast<int>(h + 1);
        f = 6 * hoursCharged;
    }
    else {
        f = 60.0;
    }
    cout << fixed << setprecision(2);
    cout << "\nParking fee: " << f << endl;
    

    return 0;
}