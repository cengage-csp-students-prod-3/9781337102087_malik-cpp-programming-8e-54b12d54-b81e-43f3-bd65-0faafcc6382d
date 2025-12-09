#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Delcare variables
    double first, second, output;
    char op;

    //user imput
    cout << "Enter first number: ";
    cin >> first;
    cout << "Enter second number: ";
    cin >> second;
    cout << "Enter operation to be performed (+, -, /, *): ";
    cin >> op;

    //adjusting output 
    cout << fixed << showpoint << setprecision(2);

    //if statements
    if (op == '+') {
        output = first + second;
        cout << first << " + " << second << " = " << output << endl;
    }
    else if (op == '-') {
        output = first - second;
        cout <<  first << " - " << second << " = " << output << endl;
    }
    else if (op == '*') {
        output = first * second;
        cout <<  first << " * " << second << " = " << output << endl;
    }
    else if (op == '/') {
        if (second == 0) {
            cout << "error" << endl;
        }
        else {
            output = first / second;
            cout <<  first << " / " << second << " = " << output << endl;
        }
    }
    else {
        cout << "error" << endl;
    }
    return 0;
}
