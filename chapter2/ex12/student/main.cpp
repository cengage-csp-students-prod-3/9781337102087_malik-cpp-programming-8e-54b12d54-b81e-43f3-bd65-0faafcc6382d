#include <iostream>

using namespace std;

int main() {
    // Write your main here

int elapsedSeconds;
int hours, minutes, seconds;

cout << "input elapsed time in seconds: ";
cin >> elapsedSeconds;

hours = elapsedSeconds / 3600;
minutes = (elapsedSeconds % 3600) / 60;
seconds = elapsedSeconds % 60;

cout << hours << ":" << minutes << ":" << seconds << endl;

    return 0;
}