#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int num = 0;
    int digit = 0;
    int sum = 0;
    int pwr = 0;

    cout << "input an integer: ";
    cin >> num;

    long long remainder = num;

    if (remainder < 0)
    {
        remainder = abs(remainder);
    }

    pwr = 1;

    while (remainder / pwr >= 10) 
    {
        pwr *= 10;
    }

    cout << "Digits: ";

    while (pwr > 0)
    {
        digit = remainder / pwr;

        cout << digit << ' ';
        sum += digit;

        remainder %= pwr;
        pwr /= 10;
    }


    cout << "\nSum of digits: " << sum << '\n';

    return 0;
}