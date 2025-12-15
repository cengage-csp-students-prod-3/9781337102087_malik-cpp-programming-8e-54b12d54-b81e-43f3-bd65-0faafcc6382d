#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Declare variables
    int roomNum, daysBooked;
    double roomPrice;
    double salesTax;
    double totalBilling = 0.0;
    double totalRoomCost = 0.0;

    double single_room_cost = 0.0;

    double discount = 0.0;


    // discount constants
    const double leastTen = 0.10;
    const double leastTwenty = 0.20;
    const double leastThirty = 0.30;
    const double additionalDiscount = 0.05;


    // User imput
    cout << "Enter the cost of renting one room: ";
    cin >> roomPrice;
    cout << "Enter the number of rooms booked: ";
    cin >> roomNum;
    cout << "Enter the number of days the rooms are booked: ";
    cin >> daysBooked;
    cout << "Enter the sales tax (as a percent): ";
    cin >> salesTax;

    cout << fixed << showpoint << setprecision(2);

    salesTax = salesTax / 100;
    double roomWithTax = (roomPrice + (roomPrice * salesTax));

    if (daysBooked < 3 && roomNum < 10) {
        discount += 0;
    }
    else if (daysBooked >= 3 && roomNum < 10) {
        discount += additionalDiscount;
    }
    else if (roomNum <= 10 && roomNum > 20 && daysBooked < 3) {
        discount += leastTen;
    }
    else if (roomNum <= 10 && roomNum > 20 && daysBooked >= 3) {
        discount += leastTen + additionalDiscount;
    }
    else if (roomNum <= 20 && roomNum > 30 && daysBooked < 3) {
        discount += leastTwenty;
    }
    else if (roomNum <= 20 && roomNum > 30 && daysBooked >= 3) {
        discount += leastTwenty + additionalDiscount;
    }
    else if (roomNum <= 30 && daysBooked < 3) {
        discount += leastThirty;
    }
    else if (roomNum <= 30 && daysBooked >= 3) {
        discount += leastThirty + additionalDiscount;
    }

    // cost of renting one room calculation
    single_room_cost += roomWithTax - (discount * (roomPrice + (roomPrice * salesTax)));

    // total room cost (pre tax) calculation
    totalRoomCost += daysBooked * (roomNum * (roomPrice - (roomPrice * discount)));

    // sales tax calculation
    salesTax = totalRoomCost * salesTax;

    // total billing amount calculation 
    totalBilling += salesTax + totalRoomCost;

        cout << "The cost of renting one room: " << single_room_cost << endl;
        cout << "The discount on each room as a percent: " << discount << endl;
        cout << "The number of rooms booked: " << roomNum << endl;
        cout << "The number of days the rooms are booked: " << daysBooked << endl;
        cout << "The cost of the rooms: " << totalRoomCost << endl;
        cout << "The sales tax: " << salesTax << endl; 
        cout << "The total billing amount: " << totalBilling << endl;

    return 0;
}