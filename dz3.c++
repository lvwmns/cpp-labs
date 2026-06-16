#include <iostream>
using namespace std;

bool isPerfect(int number)
{
    int sum = 0;

    for (int i = 1; i < number; i++)
    {
        if (number % i == 0)
        {
            sum += i;
        }
    }

    return sum == number;
}

void findPerfectNumbers(int start, int end)
{
    for (int i = start; i <= end; i++)
    {
        if (isPerfect(i))
        {
            cout << i << " ";
        }
    }
}

int main()
{
    int a, b;

    cout << "Enter interval: ";
    cin >> a >> b;

    cout << "Perfect numbers: ";
    findPerfectNumbers(a, b);

    return 0;
}