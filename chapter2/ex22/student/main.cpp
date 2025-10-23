#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // Declare variables
    int const MT = 2205;
    int Amount, numBag;

    cin >> Amount;
    numBag = round (MT / Amount);

    cout << "Number of bags needed to store one metric ton of rice: "
    << numBag << "\n";

    return 0;
}