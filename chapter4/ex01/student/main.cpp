#include <iostream>

using namespace std;

int main() {

    int num;

    cout << "Input a number: ";
    cin >> num;

    cout << "\nGiven Number: " << num << endl;

    if (num > 0)
    {
        cout << "\nnum is positive";
    }
    else if (num < 0) {
        cout << "\nnum is negative";
    }
    else {
        cout << "\nnum is zero";
    }

    
    return 0;
}