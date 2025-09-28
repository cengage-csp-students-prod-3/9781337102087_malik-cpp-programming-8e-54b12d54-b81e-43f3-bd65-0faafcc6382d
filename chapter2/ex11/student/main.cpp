#include <iostream>

using namespace std;                                   
 
int main()
{
    // Write your main here
double mpg, capacity, miles;

cout << "Capacity: Gallons";
cin >> capacity;

cout << "MPG: Miles"; 
cin >> mpg;

miles = capacity * mpg;

cout << "Automobile can be driven for " << miles 
<< " miles without refueling" << endl;



    return 0;
}