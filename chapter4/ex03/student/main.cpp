#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer between 0 and 35:"; 
    cin >> n;

    if (n <= 9) {
        cout << n;
    } else {
        char ch = static_cast<char>('A' + (n - 10));
        cout << ch;
    }

    return 0;
}