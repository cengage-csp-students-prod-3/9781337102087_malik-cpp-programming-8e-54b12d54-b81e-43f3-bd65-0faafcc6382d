#include <iostream>

using namespace std;

int main() {
double input;

cout << "Enter a number: ";
cin >> input;

if (input > 0)
cout << "positive";
else if (input < 0)
cout << "Negative";
else if (input == 0)
cout << "zero";

    
    return 0;
}