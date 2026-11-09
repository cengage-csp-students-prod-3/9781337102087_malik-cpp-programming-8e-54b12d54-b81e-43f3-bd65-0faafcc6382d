#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
   double length1, length2, length3;
   double a,b,c;
   double sumBC;

   cout << "Enter the lengths of all three sides of the triangle: ";
   cin >> length1 >> length2 >> length3;

   if (length1 > length2 && length1 > length3)
   {
      a = length1;
      b = length2;
      c = length3;
   }
   else if (length2 > length1 && length2 > length3)
   {
      a = length2;
      b = length1;
      c = length3;
   }
   else  
   {
      a = length3;
      b = length1;
      c = length2;
   }

   cout << fixed << showpoint << setprecision(2);

   sumBC = sqrt(pow(b,2) + pow(c,2));
   

   if (a == sumBC) 
   {
      cout << "It is a right angled triangle." << endl;
   }
   else 
   {
      cout << "It is not a right angled triangle." << endl;
   }

    return 0;
}