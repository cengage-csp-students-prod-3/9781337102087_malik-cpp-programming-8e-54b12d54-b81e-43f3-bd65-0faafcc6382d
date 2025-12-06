#include <iostream>
#include <cmath>
using namespace std;

int main() {

    int numOfCookies, numOfBoxes, numOfContainers, leftOverCookies,
    leftOverBoxes;

    int boxQuant = 24;
    int containerQuant = 75;

    cout << "Enter total number of cookies: ";
    cin >> numOfCookies;

    numOfBoxes = numOfCookies / boxQuant;
    leftOverCookies = numOfCookies % boxQuant;

    numOfContainers = numOfBoxes / containerQuant;
    leftOverBoxes = numOfBoxes % containerQuant;

    cout << "The number of boxes: \n" << numOfBoxes << endl;
    cout << "The number of containers: \n" << numOfContainers << endl;
    cout << "Left over cookies: \n" << leftOverCookies << endl;
    cout << "Left over boxes: " << leftOverBoxes << endl;


return 0;

}


