#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    // Named constants
    const double OPTION_ONE_PAY = 25000.0;
    const double OPTION_TWO_RATE = 0.125;
    const double OPTION_THREE_RATE_LOW = 0.10;
    const double OPTION_THREE_RATE_HIGH = 0.14;
    const int OPTION_THREE_LIMIT = 4000;

    // Variables
    int estimatedCopyNum;
    double netPricePerCopy;
    string bestOption;

    // Input
    cout << "Enter the estimated number of copies sold: ";
    cin >> estimatedCopyNum;

    cout << "Enter the net price per copy: ";
    cin >> netPricePerCopy;

    // Option 1
    double optionOne = OPTION_ONE_PAY;

    // Option 2
    double optionTwo = OPTION_TWO_RATE * (estimatedCopyNum * netPricePerCopy);

    // Option 3
    double optionThree;
    if (estimatedCopyNum <= OPTION_THREE_LIMIT) {
        optionThree = OPTION_THREE_RATE_LOW * (estimatedCopyNum * netPricePerCopy);
    } else {
        double extraCopies = estimatedCopyNum - OPTION_THREE_LIMIT;
        optionThree =
            OPTION_THREE_RATE_LOW * (OPTION_THREE_LIMIT * netPricePerCopy) +
            OPTION_THREE_RATE_HIGH * (extraCopies * netPricePerCopy);
    }

    // Determine best option
    if (optionOne >= optionTwo && optionOne >= optionThree) {
        bestOption = "Option 1";
    } else if (optionTwo >= optionThree) {
        bestOption = "Option 2";
    } else {
        bestOption = "Option 3";
    }

    // Output
    cout << fixed << showpoint << setprecision(2);
    cout << "Royalties for option one: $" << optionOne << "\n";
    cout << "Royalties for option two: $" << optionTwo << "\n";
    cout << "Royalties for option three: $" << optionThree << "\n";
    cout << bestOption << " is the best.\n";

    return 0;
}
