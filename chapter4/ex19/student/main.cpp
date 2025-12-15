#include <iostream>
#include <iomanip>

using namespace std;

int main() {

    double farmArea;
    int vegNum;

    double totalRevenue = 0.0;
    double totalExpenses = 0.0;

    cout << "Enter the total farm area in acres: ";
    cin >> farmArea;
    cout << "Enter the number of vegetables (one or two) that the user wants to grow. ";
    cin >> vegNum;

    double portionOfFarm = farmArea;

    cout << fixed << showpoint << setprecision(2);

    if (vegNum == 2) {
        double percentage; 
        cout << "Enter the portion (as a percentage) of the land used for the first vegetable: ";
        cin >> percentage;

        portionOfFarm = farmArea * (percentage / 100);
    }

    double seed, plantation, fertilizing, labor, sellingPPA;

    cout << "Enter the seed cost: ";
    cin >> seed;
    cout << "Enter the plantation cost: ";
    cin >> plantation;
    cout << "Enter the fertilizing cost: ";
    cin >> fertilizing;
    cout << "Enter the labor cost: ";
    cin >> labor;
    cout << "Enter the selling price per acre: ";
    cin >> sellingPPA;

    totalRevenue += sellingPPA * portionOfFarm;
    totalExpenses += portionOfFarm * (seed + plantation + fertilizing + labor);

    if (vegNum == 2) {
    double seed2, plantation2, fertilizing2, labor2, sellingPPA2;
    double restOfFarm = farmArea - portionOfFarm;

    cout << "Enter the second seed cost: ";
    cin >> seed2;
    cout << "Enter the second plantation cost: ";
    cin >> plantation2;
    cout << "Enter the second fertilizing cost: ";
    cin >> fertilizing2;
    cout << "Enter the second labor cost: ";
    cin >> labor2;
    cout << "Enter the second selling price per acre: ";
    cin >> sellingPPA2;

    totalRevenue += sellingPPA2 * restOfFarm;
    totalExpenses += restOfFarm * (seed2 + plantation2 + fertilizing2 + labor2);
    }

    double net = totalRevenue - totalExpenses;

    if (net >= 0) {
        cout << "The total revenue: " << totalRevenue << endl;
        cout << "The net profit: " << net << endl;
    }
    else {
        cout << "The total revenue: " << totalRevenue << endl;
        cout << "The loss: " << -net << endl;
    }

    return 0;
}