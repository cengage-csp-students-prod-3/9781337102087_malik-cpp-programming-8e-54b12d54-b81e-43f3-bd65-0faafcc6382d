#include <iostream>

using namespace std;

int main() {
double input1, input2, input3;

double smallest, middle, largest;

cout << "Enter three numbers: ";
cin >> input1 >> input2 >> input3;


if (input1 <= input2 && input1 <= input3) {
    
    smallest = input1;

    if (input2 <= input3) {
        middle = input2;
        largest = input3;
    } 
    else {
        middle = input3;
        largest = input2;
    }
}
    
//second if-block: checks if input 2 is the smallest

if (input2 <= input1 && input2 <= input3) {

    smallest = input2;

    if (input1 <= input3) {
        middle = input1;
        largest = input3;
    } 

    else {
         middle = input3;
        largest = input1; }
}



    if (input3 <= input1 && input3 <= input2) {
      
        smallest = input3;

        if (input1 <= input2) {
            middle = input1;
            largest = input3;
        }

        else 
        {
            middle = input3;
            largest = input1;
        }

}

    cout << smallest << " " << middle << " " << largest << endl;


    return 0;
}
