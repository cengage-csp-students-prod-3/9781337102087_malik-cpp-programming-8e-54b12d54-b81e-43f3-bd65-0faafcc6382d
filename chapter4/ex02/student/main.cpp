#include <iostream>

using namespace std;

int main() {
double input1, input2, input3;

if (input1 < input2 && input1 < input3)
    cout << input1;
else if (input2 < input3)
    cout << input2;
else
    cout << input3;
    
    return 0;
}
