
#include <iostream>
 using namespace std;
 int main()

{

// constant for PI
const double PI = 3.14;

//declare variable
double radius;
double area;
double circumference; 

// Prompt user for imput
cout << "Enter the radius: ";
cin >>  radius;
cout << endl;

// calculation for area and circumference 
area = PI * radius * radius;
circumference = 2 * PI * radius;

// output results
cout << "area = " << area << endl;
cout << "circumference = " << circumference << endl;

return 0;

}







