#include <iostream>

using namespace std;

int main() {
    int num;

    cout << "Enter an integer between 0 and 35: ";
    cin >> num;

    if (num <= 9)
    {
        cout << num << endl;
    }
    else if (num >= 10)
    {
        cout << static_cast<char>(num + 55) << endl;
    }

    return 0;
}