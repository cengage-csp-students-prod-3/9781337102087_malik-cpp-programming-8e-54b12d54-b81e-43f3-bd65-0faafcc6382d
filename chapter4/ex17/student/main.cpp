#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    double colonialCost, colonialSqFt;
    double splitCost, splitSqFt;
    double singleCost, singleSqFt;

    cout << "Base Price of Colonial: $";
    cin >> colonialCost;
    cout << "Area in Square Feet of Colonial: ";
    cin >> colonialSqFt;

    cout << "Base Price of Split-Entry: $";
    cin >> splitCost;
    cout << "Area in Square Feet of Split-Entry: ";
    cin >> splitSqFt;

    cout << "Base Price of Single-Story: $";
    cin >> singleCost;
    cout << "Area in Square Feet of Single-Story: ";
    cin >> singleSqFt;

    double colonialPSF = colonialCost / colonialSqFt;
    double splitPSF = splitCost / splitSqFt;
    double singlePSF = singleCost / singleSqFt;

    cout << fixed << setprecision(2);

    // All equal
    if (colonialPSF == splitPSF && colonialPSF == singlePSF) {
        cout << "The price per square foot of all three models are the same." << endl;
    }
    // One cheapest
    else if (colonialPSF < splitPSF && colonialPSF < singlePSF) {
        cout << "The price per square foot of the colonial is the least." << endl;
    }
    else if (splitPSF < colonialPSF && splitPSF < singlePSF) {
        cout << "The price per square foot of the split-entry is the least." << endl;
    }
    else if (singlePSF < colonialPSF && singlePSF < splitPSF) {
        cout << "The price per square foot of the single-story is the least." << endl;
    }
    // Two tied
    else if (colonialPSF == splitPSF) {
        cout << "The price per square foot of the colonial and split-entry models tie for the least." << endl;
    }
    else if (colonialPSF == singlePSF) {
        cout << "The price per square foot of the colonial and single-story models tie for the least." << endl;
    }
    else {
        cout << "The price per square foot of the split-entry and single-story models tie for the least." << endl;
    }

    return 0;
}
