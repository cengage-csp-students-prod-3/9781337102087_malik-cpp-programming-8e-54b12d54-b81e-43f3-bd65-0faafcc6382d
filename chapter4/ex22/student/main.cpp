#include <iostream>
using namespace std;

int main() {
    int n;

    // First 11 prime numbers
    const int primes[11] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31};

    cout << "Enter a positive integer between 1 and 1000: ";
    cin >> n;

    bool isPrime = true;

    // Check divisibility
    for (int i = 0; i < 11; i++) {
        if (n == primes[i]) {
            // The number is one of the first 11 primes
            isPrime = true;
            break;
        }

        if (n % primes[i] == 0) {
            isPrime = false;
        }
    }

    if (n <= 1) {
        isPrime = false;
    }

    // Output result
    if (isPrime) {
        cout << n << " is a prime number." << endl;
    } else {
        cout << n << " is not a prime number." << endl;
        cout << "It is divisible by: ";

        bool first = true;
        for (int i = 0; i < 11; i++) {
            if (n % primes[i] == 0) {
                if (!first) {
                    cout << ", ";
                }
                cout << primes[i];
                first = false;
            }
        }

        cout << endl;
    }

    return 0;
}

















