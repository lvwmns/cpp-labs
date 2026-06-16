#include <iostream>
using namespace std;

int main() {
    double x;
    int grn, kop;

    cout << "Enter number: ";
    cin >> x;

    grn = (int)x;
    kop = (x - grn) * 100;

    cout << grn << " грн. " << kop << " коп." << endl;

    return 0;
}