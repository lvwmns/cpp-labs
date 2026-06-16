#include <iostream>
using namespace std;

int main() {
    double distance, consumption;
    double price1, price2, price3;
    double fuel;
    double cost1, cost2, cost3;

    cout << "Distance (km): ";
    cin >> distance;

    cout << "Consumption (l per 100 km): ";
    cin >> consumption;

    cout << "Price 1: ";
    cin >> price1;

    cout << "Price 2: ";
    cin >> price2;

    cout << "Price 3: ";
    cin >> price3;

    fuel = distance * consumption / 100;

    cost1 = fuel * price1;
    cost2 = fuel * price2;
    cost3 = fuel * price3;

    cout << "\n=== Table ===\n";
    cout << "Fuel needed: " << fuel << " liters\n";
    cout << "Price 1: " << cost1 << " грн\n";
    cout << "Price 2: " << cost2 << " грн\n";
    cout << "Price 3: " << cost3 << " грн\n";

    return 0;
}