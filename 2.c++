#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Введіть число: ";
    cin >> number;

    int *p = &number;

    if (*p > 0)
        cout << "Число додатне" << endl;
    else if (*p < 0)
        cout << "Число від'ємне" << endl;
    else
        cout << "Число дорівнює нулю" << endl;

    return 0;
}