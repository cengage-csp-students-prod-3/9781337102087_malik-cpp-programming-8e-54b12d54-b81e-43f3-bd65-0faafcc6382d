#include <iostream>
using namespace std;

int main() {

int l1, l2, l3;
int a, b, c;

cout << "Enter the lengths of three sides of the triangle: ";
    cin >> l1 >> l2 >> l3;
    
if (l1 >= l2 && l1 >= l3) {

    c = l1;
    a = l2;
    b = l3;
}
 else if (l2 >= l1 && l2 >= l3) {
    c = l2;
    a = l1;
    b = l3;
 }
 else if (l3 >= l1 && l3 >= l2) {
    c = l3;
    a = l1;
    b = l2;
 }  

 if (c * c == a * a + b * b) {
    cout << "It is a right angled triangle" << endl;
 }
 else {
    cout << "It is not a right angled triangle" << endl;
  }
    return 0;
}