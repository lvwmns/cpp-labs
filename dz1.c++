#include <iostream>
using namespace std;

double power(double base, int exponent)
{
    double result = 1;

    for (int i = 0; i < exponent; i++)
    {
        result *= base;
    }

    return result;
}

int main()
{
    double number;
    int degree;

    cout << "Enter number: ";
    cin >> number;

    cout << "Enter degree: ";
    cin >> degree;

    cout << "Result = " << power(number, degree);

    return 0;
}