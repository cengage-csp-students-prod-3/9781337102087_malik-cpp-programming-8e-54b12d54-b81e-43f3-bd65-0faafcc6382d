#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double yardLength, treeSpace;
    double numberOfTrees, totalSpace;

    // Ask the user for inputs
    cout << "Enter the length of the back side of the yard: ";
    cin >> yardLength;

    cout << "Enter the space required for each fully grown tree: ";
    cin >> treeSpace;

    // Calculations
    numberOfTrees = yardLength / treeSpace;
    totalSpace = numberOfTrees * treeSpace;

    // Display results with two decimals
    cout << fixed << setprecision(2);
    cout << "The number of trees that can be planted: " << numberOfTrees << endl;
    cout << "The total space that will be occupied by the fully grown trees: "
         << totalSpace << endl;

    return 0;
}

 