#include <iostream>
using namespace std;

int rangeSum(int a, int b)
{
    int sum = 0;

    if (a > b)
    {
        int temp = a;
        a = b;
        b = temp;
    }

    for (int i = a; i <= b; i++)
    {
        sum += i;
    }

    return sum;
}

int main()
{
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "Sum = " << rangeSum(x, y);

    return 0;
}