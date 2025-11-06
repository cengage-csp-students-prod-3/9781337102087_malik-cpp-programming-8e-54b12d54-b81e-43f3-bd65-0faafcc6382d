#include <fstream> // file input/output: ifstream, ofstream
#include <string> // string for names and departments
#include <iomanip> // output formating: fixed, setprecsion 

using namespace std;

int main() {

ifstream inFile("inData.txt");
ofstream outFile("outData.txt");
if (!inFile || !outFile) return 1;


string firstName, lastName, department;
double Salary, bonusPct, taxPct;
double Distance, Hours;
int cups;
double pricePerCup;

inFile >> firstName >> lastName >> department;
inFile >> Salary >> bonusPct >> taxPct;
inFile >> Distance >> Hours;
inFile >> cups >> pricePerCup;

double bonus          = (Salary * bonusPct/100);
double grossWithBonus = (Salary + bonus);
double tax            = grossWithBonus * (1.0 - taxPct/100);
double payCheck       = grossWithBonus - tax;
double averageSpeed   = Distance / Hours;
double SalesAmount    = cups * pricePerCup;

outFile << fixed << setprecision(2);

outFile << "Name: " << firstName << ' ' << lastName 
        << ", Department: " << department << "\n"; 

outFile << "Monthly Gross Salary: " << Salary << ", Monthly Bonus: " << bonusPct 
        << ", Taxes: " << taxPct << "\n";

outFile << "Paycheck: " << payCheck << "\n\n";

outFile << "Distance Traveled: " << Distance << "miles" ", Traveling Time: "
        << Hours << "hours" "\n";

outFile << "Paycheck: " << payCheck << "\n\n";

outFile << "Number of Coffee Cups Sold: " << cups << ", Cost: $"
        << pricePerCup << "per cup" "\n";

outFile << "Sales Amount = $" << SalesAmount << "\n";

inFile.close();
outFile.close();

    return 0;
}
