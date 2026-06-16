#include <iostream>
using namespace std;

int main() {
    double v, t, a, S;

    cout << "Enter v, t, a: ";
    cin >> v >> t >> a;

    S = v * t + (a * t * t) / 2;

    cout << "S = " << S << endl;

    return 0;
}