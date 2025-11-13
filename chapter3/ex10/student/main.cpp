#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double yardLength, spaceBetween, radius;
    double totalSpace;
    int numberOfTrees;
    double pi = 3.14159;


    // Ask the user for inputs
    cout << "Enter the length of the back side of the yard: ";
    cin >> yardLength;
    cout << "Enter the radius of the tree: ";
    cin >> radius;
    cout << "Enter the space required for each fully grown tree: ";
    cin >> spaceBetween;

    double lengthPerTree = 2 * radius + spaceBetween;


    // Calculations
    numberOfTrees = static_cast<int>(yardLength / lengthPerTree);

    totalSpace = numberOfTrees * (pi * radius * radius);

    // Display results with two decimals
    cout << fixed << setprecision(2);
    cout << "The number of trees that can be planted: " << numberOfTrees << endl;
    cout << "The total space that will be occupied by the fully grown trees: "
         << totalSpace << endl;

    return 0;
}

 