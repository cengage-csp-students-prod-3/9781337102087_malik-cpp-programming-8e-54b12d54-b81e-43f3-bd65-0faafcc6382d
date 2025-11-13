#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
//declare variables
double yardLength, treeSpace;
double numOfTrees, totalSpace;

ut << fixed << setprecision(2);

cout << "The number of trees that can be planted along the back side of their yard: " 
<< numOfTrees << endl;
cout << "The total space that will be occupied by the fully grown trees: " 
<< totalSpace << endl;

    return 0;
}cout << "Enter length of the yard: ";
cin >> yardLength;
cout << "Enter required distance between trees: ";
cin >> treeSpace;

 numOfTrees = yardLength / treeSpace;
 totalSpace = numOfTrees * treeSpace;

 co