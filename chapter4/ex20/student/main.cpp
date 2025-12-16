#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int rooms, days;
    double roomPrice, taxRate;

    const double DISC_10 = 0.10;
    const double DISC_20 = 0.20;
    const double DISC_30 = 0.30;
    const double EXTRA_DAYS = 0.05;

    cout << "Enter the cost of renting one room: ";
    cin >> roomPrice;
    cout << "Enter the number of rooms booked: ";
    cin >> rooms;
    cout << "Enter the number of days the rooms are booked: ";
    cin >> days;
    cout << "Enter the sales tax (as a percent): ";
    cin >> taxRate;

    cout << fixed << setprecision(2);

    taxRate /= 100.0;

    double discount = 0.0;

    // Room-based discount
    if (rooms >= 30)
        discount = DISC_30;
    else if (rooms >= 20)
        discount = DISC_20;
    else if (rooms >= 10)
        discount = DISC_10;

    // Extra discount for days
    if (days >= 3)
        discount += EXTRA_DAYS;

    double discountedRoomPrice = roomPrice * (1 - discount);
    double totalRoomCost = discountedRoomPrice * rooms * days;
    double tax = totalRoomCost * taxRate;
    double totalBill = totalRoomCost + tax;

    cout << "The cost of renting one room: " << roomPrice << endl;
    cout << "The discount on each room as a percent: " << discount * 100 << endl;
    cout << "The number of rooms booked: " << rooms << endl;
    cout << "The number of days the rooms are booked: " << days << endl;
    cout << "The total cost of the rooms: " << totalRoomCost << endl;
    cout << "The sales tax: " << tax << endl;
    cout << "The total billing amount: " << totalBill << endl;

    return 0;
}
