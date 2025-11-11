#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
string inputFileName;
ifstream infile;
outstream outfile;


cout << "Enter name of the input file: ";
cin  >> inputFileName;

inFile.open(inputFileName);


if (!inFile) {
cout << "Error could not open file" << endl;
return 1;
}

outFile.open("Ch3_Ex5Output.dat");

string lastName, firstName;
double salary, percentageIncrease, newSalary;

outFile << fixed << setprecision(2);

while (inFile >> lastName >> firstName >> salary >> percentageIncrease) {
    newSalary = salary + (salary * percentageIncrease / 100.0);
    outFile << firstName << " " << lastName << " " << newSalary << endl;
}

inFile.close();
outFile.close();


cout << "OutputFile 'Ch3_Ex5Output.dat' has been created successfully." << endl;
    return 0;
}
