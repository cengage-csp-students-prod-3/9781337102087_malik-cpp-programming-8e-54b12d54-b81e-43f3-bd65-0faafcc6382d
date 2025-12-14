#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // Declare Variables
    int estimatedCopyNum;
    double netPricePerCopy;
    string best;

    cout << "Enter the estimated number of copies sold: ";
    cin >> estimatedCopyNum;

    cout << "Enter the net price per copy: ";
    cin >> netPricePerCopy;



    double optionOne = 25000;

    double optionTwo = 0.125 * (estimatedCopyNum * netPricePerCopy);

    double extraCopiesSold = estimatedCopyNum - 4000;

    double optionThree = 0.10 * (4000 * netPricePerCopy) + 
    extraCopiesSold * 0.14;

    if (estimatedCopyNum < 4000) {
        optionThree =  0.10 * (estimatedCopyNum * netPricePerCopy);
    }

    if (optionOne > optionTwo && optionOne > optionThree) {
        best = optionOne;
    }
    else if (optionTwo > optionOne && optionTwo > optionThree) {
        best = optionTwo;
    }
    else if (optionThree > optionOne && optionThree > optionTwo) {
        best = optionThree;
    }
    else {
        best = optionTwo;
    }

    cout << fixed << showpoint << setprecision(2);

    cout << "Royalties for option one: " << optionOne << endl;
    cout << "Royalties for option two: " << optionTwo << endl;
    cout << "Royalties for option three: " << optionThree << "\n";
    cout << "The best option the author could choose would be: " << best << "\n";

    return 0;
}