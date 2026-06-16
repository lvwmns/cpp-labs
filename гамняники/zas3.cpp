#include <iostream>
using namespace std;

int main() {
    int days, weeks, rest;

    cout << "Enter days: ";
    cin >> days;

    weeks = days / 7;
    rest = days % 7;

    cout << weeks << " weeks and " << rest << " days" << endl;

    return 0;
}