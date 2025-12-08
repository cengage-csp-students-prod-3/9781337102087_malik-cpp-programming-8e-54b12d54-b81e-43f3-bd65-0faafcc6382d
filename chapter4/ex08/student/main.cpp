#include <iostream>
using namespace std;

int main() {

    int first, second, result;
    char op;

    cout << "Enter first integer: ";
    cin >> first;

    cout << "Enter second integer: ";
    cin >> second;

    cout << "Enter operation to be performed (+, -, *, /): ";
    cin >> op;

    if (op == '+') {
        result = first + second;
        cout << first << " + " << second << " = " << result;
    }
    else if (op == '-') {
        result = first - second;
        cout << first << " - " << second << " = " << result;
    }
    else if (op == '*') {
        result = first * second;
        cout << first << " * " << second << " = " << result;
    }
    else if (op == '/') {

        // division by zero check — IMPORTANT
        if (second == 0) {
            cout << "error";
        }
        else {
            result = first / second;
            cout << first << " / " << second << " = " << result;
        }
    }
    else {
        cout << "error";  // handles invalid operator
    }

    return 0;
}
