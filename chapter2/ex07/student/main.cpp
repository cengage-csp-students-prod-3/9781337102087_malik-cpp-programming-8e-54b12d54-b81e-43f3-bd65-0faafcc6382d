#include <iostream>
#include <cmath>
using namespace std;
int main()
{

    double number;

    cout << "Enter decimal value: ";
    cin >> number;


    int rounded = round(number);

    cout << "Rounded decimal value: " << rounded << endl;

return 0;



}