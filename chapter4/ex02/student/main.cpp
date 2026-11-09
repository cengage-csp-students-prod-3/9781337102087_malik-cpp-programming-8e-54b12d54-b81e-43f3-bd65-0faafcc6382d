#include <iostream>

using namespace std;

int main() {

    int num1, num2, num3;
    int first, second, third;

    cout << "Imput three numbers: ";
    cin >> num1 >> num2 >> num3;

    if (num1 < num2 && num1 < num3)
    {
        first = num1;
    }
    else if (num2 < num1 && num2 < num3)
    {
        first = num2;
    }
    else if (num3 < num1 && num3 < num2)
    {
        first = num3;
    }

    if (num1 > num2 && num1 < num3)
    {
        second = num1;
    }
    else if (num2 > num1 && num2 < num3) 
    {
        second = num2;
    }
    else {
        second = num3;
    }

    if (num1 > num2 && num1 > num3)
    {
        third = num1;
    }
    else if (num2 > num1 && num2 > num3) 
    {
        third = num2;
    }
    else if (num3 > num1 && num3 > num2)
    {
        third = num3;
    }

    cout << first << ", " << second << ", " << third << endl; 

    return 0;
}
