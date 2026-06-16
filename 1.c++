#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Введіть два числа: ";
    cin >> a >> b;

    int *pa = &a;
    int *pb = &b;

    if (*pa > *pb)
        cout << "Більше число: " << *pa << endl;
    else
        cout << "Більше число: " << *pb << endl;

    return 0;
}