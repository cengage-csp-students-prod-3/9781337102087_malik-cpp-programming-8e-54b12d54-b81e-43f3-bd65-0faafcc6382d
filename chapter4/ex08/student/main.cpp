#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    int first, second, output;
    char op;

    cout << "Enter first integer: ";
    cin >> first;
    cout << "Enter second integer: ";
    cin >> second;
    cout << "Enter operation to be performed (+, -, *, /): ";
    cin >> op;


    if (op == '+') {
        output = first + second;
        cout << first << " + " << second << " = " << output << endl;
    }
    else if (op == '-') {
        output = first - second;
        cout << first << " - " << second << " = " << output << endl;
    }
    else if (op == '*') {
        output = first * second;
        cout << first << " * " << second << " = "<< output << endl;
    }
    else if (op == '/') {

        if (first == 0){
            cout << "error." << endl;
        }
        
        else {
            output = first / second;
            cout << first << " / " << second << " = " << output;
        }
    }
    else {
        cout << "error.";
    }


    return 0;
}