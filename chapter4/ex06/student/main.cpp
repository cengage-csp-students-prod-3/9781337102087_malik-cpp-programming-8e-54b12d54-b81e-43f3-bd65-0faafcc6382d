#include <iostream>

using namespace std;

int main() {
    int const boxQuantity = 24;
    int const containerQuantity = 75;

    int totalCookieNum;
    int neededBoxes, neededContainers;
    int cookieSurplus, boxSurplus;

    cout << "The total number of cookies: ";
    cin >> totalCookieNum;

    neededBoxes = totalCookieNum / boxQuantity;
    cookieSurplus = totalCookieNum % boxQuantity;

    neededContainers = neededBoxes /containerQuantity;
    boxSurplus = neededBoxes % containerQuantity;

    cout << neededBoxes << " boxes and " << neededContainers << " containers are needed." << endl;

    if (cookieSurplus > 0) 
    {
        cout << cookieSurplus << " left over cookies." << endl;
    }

    if (boxSurplus > 0)
    {
        cout << boxSurplus << " left over boxes." << endl;
    }
    
    return 0;
}
