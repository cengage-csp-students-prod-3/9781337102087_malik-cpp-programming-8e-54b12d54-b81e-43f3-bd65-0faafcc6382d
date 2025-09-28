#include <iostream>

using namespace std;

int main() {
    // Write your main here
double num1, num2, num3, num4, num5;
double average;

cout << "Enter five test scores: "; 
cin >> num1 >> num2 >> num3 >> num4 >> num5;
 
average = (num1 + num2 + num3 + num4 + num5) / 5.0;

cout << "Your average test score is: " << average << endl;


    return 0;
}
