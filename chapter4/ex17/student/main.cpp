#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // Declaring variables
    double colonial_Cost, colonial_SqFt;
    double split_Entry_Cost, split_Entry_SqFt;
    double single_Story_Cost, single_Story_SqFt;

    cout << "Base Price of Colonial: $";
    cin >> colonial_Cost;
    cout << "Area in Square Feet of Colonial: ";
    cin >> colonial_SqFt;

    cout << "Base Price of Split-Entry: $";
    cin >> split_Entry_Cost;
    cout << "Area in Square Feet of Split-Entry: ";
    cin >> split_Entry_SqFt;

    cout << "Base Price of Single-Story: $";
    cin >> single_Story_Cost;
    cout << "Area in Square Feet of Single-Story: ";
    cin >> single_Story_SqFt;

    // Correct cost per square foot calculations
    double colonialPSF = colonial_Cost / colonial_SqFt;
    double splitEntryPSF = split_Entry_Cost / split_Entry_SqFt;
    double singleStoryPSF = single_Story_Cost / single_Story_SqFt;

    cout << fixed << showpoint << setprecision(2);

    // All three tie
    if (colonialPSF == splitEntryPSF && colonialPSF == singleStoryPSF) {
        cout << "The price per square foot all three models are the same." << endl;
    }
    // One model is least
    else if (colonialPSF < splitEntryPSF && colonialPSF < singleStoryPSF) {
        cout << "The price per square foot of the colonial model is the least." << endl;
    }
    else if (splitEntryPSF < colonialPSF && splitEntryPSF < singleStoryPSF) {
        cout << "The price per square foot of the split-entry model is the least." << endl;
    }
    else if (singleStoryPSF < colonialPSF && singleStoryPSF < splitEntryPSF) {
        cout << "The price per square foot of the single-story model is the least." << endl;
    }
    // Two models tie
    else if (colonialPSF == splitEntryPSF) {
        cout << "The price per square foot of the colonial and split-entry models tie for the least." << endl;
    }
    else if (colonialPSF == singleStoryPSF) {
        cout << "The price per square foot of the colonial and single-story models tie for the least." << endl;
    }
    else {
        cout << "The price per square foot of the single-story and split-entry models tie for the least." << endl;
    }

    return 0;
}
