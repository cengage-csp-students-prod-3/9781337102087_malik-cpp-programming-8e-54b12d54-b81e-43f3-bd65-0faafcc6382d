//include statement(s)
#include <iostream>
#include <string>
//using namespace statement
using namespace std;

int main()
{

    //variable declaration
   const int SECRET = 11;
   const double RATE = 12.50;

    int num1, num2, newNum;
    string name;

    double hoursWorked, wages;

    cout << "Input two integers: ";
    cin >> num1 >> num2;

    cout << "Enter last name: ";
    cin >> name;

    cout << "Enter decimal between (0-70): ";
    cin >> hoursWorked;

    wages = RATE * hoursWorked;
    
    cout << "The value of num1 = " << num1 
    << " and the value of num2 = " << num2 << "." << endl;

    newNum = (num1 * 2) + num2;
    cout << "The value of newNum = " << newNum << endl;

    newNum = newNum + SECRET;
    cout << "The new value of newNum = " << newNum << endl;

    cout << "Name: " << name << endl;
    cout << "Pay Rate: $" << RATE << endl;
    cout << "Hours Worked: " << hoursWorked << endl;
    cout << "Salary: $" << wages << endl;

    return 0;

}


#include <iostream>
#include <string>

using namespace std;

int main()
{


//Declare variables
const int SECRET = 11;
const double RATE = 12.50;

int num1, num2, newNum;
string name;
double hoursWorked, wages;

cout << "Input two integers: ";
 cin >> num1 >> num2;

cout << "Enter last name: ";
cin >> name;

cout << "Enter decimal number between (0-70): ";
cin >> hoursWorked;

wages = RATE * hoursWorked;

cout << "The value of num1 = " << num1
<< " and the value of num2 = " << num2 << "." << endl;



newNum = (num1 * 2) + num2;
cout << "The value of newNum = " << newNum << endl;

newNum = newNum + SECRET;
cout << "The new value of newNum = " << newNum << endl;

cout << "Name: " << name << endl;
cout << "Pay Rate: $" << RATE << endl;
cout << "Hours Worked: " << hoursWorked << endl;
cout << "Salary: $" << wages << endl; 

return 0;



}





















