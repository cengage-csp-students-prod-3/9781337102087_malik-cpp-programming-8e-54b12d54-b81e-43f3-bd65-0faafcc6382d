//include statement(s)
#include <iostream>
//using namespace statement
using namespace std;

int main()
{

//variable declaration
int num1, num2, num3, average;

//executable statements
num1 = 125;
num2 = 28;
num3 = -25;
average = 0;


//Calculate average
average = (num1 + num2 + num3) / 3;

//Output Result
cout << "num1 = " << num1 << endl;
cout << "num2 = " << num2 << endl;
cout << "num3 = " << num3 << endl;
cout << "The average is: " << average << endl; 

return 0;
//return 0;
}