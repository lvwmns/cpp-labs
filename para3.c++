#include <iostream>
using namespace std;

int sumRange(int a, int b)
{
    if (a == b)
        return a;

    return a + sumRange(a + 1, b);
}

int main()
{
    int a, b;

    cout << "Enter a: ";
    cin >> a;

    cout << "Enter b: ";
    cin >> b;

    cout << "Sum = " << sumRange(a, b) << endl;

    return 0;
}