#include <iostream>
using namespace std;

int main() {
    double L, R, S;
    const double pi = 3.14;

    cout << "Enter L: ";
    cin >> L;

    R = L / (2 * pi);
    S = pi * R * R;

    cout << "S = " << S << endl;

    return 0;
}