#include <iostream>
#include <iomanip>
using namespace std; 

int main() {
    // Write your main here
double GivenGB, ActualGB;

cout << "Enter size of the hard drive in GB: ";
cin >> GivenGB;


//convert to actual storage
ActualGB = GivenGB * (1000 * 1000 * 1000) / (1024 *  1024 * 1024);

cout << fixed << setprecision(2);


cout << "Acutal storage capacity: " << ActualGB << "GB" << endl;

    return 0;
}