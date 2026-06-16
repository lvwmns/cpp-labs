#include <iostream>
using namespace std;

bool isLucky(int number)
{
    int d1 = number / 100000;
    int d2 = number / 10000 % 10;
    int d3 = number / 1000 % 10;
    int d4 = number / 100 % 10;
    int d5 = number / 10 % 10;
    int d6 = number % 10;

    int firstSum = d1 + d2 + d3;
    int secondSum = d4 + d5 + d6;

    return firstSum == secondSum;
}

int main()
{
    int number;

    cout << "Enter six-digit number: ";
    cin >> number;

    if (isLucky(number))
    {
        cout << "Lucky number!";
    }
    else
    {
        cout << "Not lucky.";
    }

    return 0;
}