#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Declare Variables
    double bodyweight, waist;
    double wrist, hip, forearm;
    char gender;
    double A1, A2, A3, A4, A5, B;
    double bodyFat;
    double bodyFatP;


    cout << "Enter 'm' or 'M' for male, 'f' or 'F' for female: ";
    cin >> gender;

    if (gender == 'm' || gender == 'M') {
        cout << "Enter body weight (in pounds): ";
        cin >> bodyweight;
        cout << "Enter waist measurement at fullest point (in inches): ";
        cin >> waist;
    }
    else if (gender == 'f' || gender == 'F') {
        cout << "Enter body weight (in pounds): ";
        cin >> bodyweight;
        cout << "Enter waist measurement at fullest point (in inches): ";
        cin >> waist;
        cout << "Enter wrist measurement at fullest point (in inches): ";
        cin >> wrist;
        cout << "Enter hip measurement at fullest point (in inches): ";
        cin >> hip;
        cout << "Enter forearm measurement at fullest point (in inches): ";
        cin >> forearm;
    }

    if (gender == 'm' || gender == 'M') {
        A1 = 94.42 + (bodyweight * 1.082);
        A2 = waist * 4.15;
        B = A1 - A2;
        bodyFat = bodyweight - B;
        bodyFatP = (bodyFat * 100) / bodyweight;
    }
    else if (gender == 'f' || gender == 'F') {
        A1 = (bodyweight * 0.732) + 8.987;
        A2 = wrist / 3.140;
        A3 = waist * 0.157;
        A4 = hip * 0.249;
        A5 = forearm * 0.434;
        B = A1 + A2 - A3 - A4 + A5;
        bodyFat = bodyweight - B;
        bodyFatP = (bodyFat * 100) / bodyweight;
    }

    cout << fixed << showpoint << setprecision(2);

    cout << "Body fat: " << bodyFat << endl;
    cout << "Body fat percentage: " << bodyFatP << "%" << endl;

    return 0;
}