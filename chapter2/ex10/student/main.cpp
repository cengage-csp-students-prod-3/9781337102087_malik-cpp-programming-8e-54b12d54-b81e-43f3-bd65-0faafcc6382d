#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // Write your main here

double num1, num2, num3, num4, num5;
double result;
int rounded;

cout << "input five decimal numbers:";
cin >> num1 >> num2 >> num3 >> num4 >> num5;

result = (num1 + num2 + num3 + num4 + num5);

rounded = round(result);


cout << "Result: " << rounded << endl;




    return 0;
}