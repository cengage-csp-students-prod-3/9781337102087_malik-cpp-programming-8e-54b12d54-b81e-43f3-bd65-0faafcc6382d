#include <iostream>
#include <cmath>
using namespace std;

int main() {

double number;


    // Write your main here
cout << "Enter decimal value: " << endl;
cin >> number;


//round to nearest integer

int rounded = round(number);

cout << "Rounded value: " << rounded << endl;



    return 0;
}