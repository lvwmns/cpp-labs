#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Введіть два числа: ";
    cin >> a >> b;

    int *pa = &a;
    int *pb = &b;

    int temp = *pa;
    *pa = *pb;
    *pb = temp;

    cout << "Після обміну:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}