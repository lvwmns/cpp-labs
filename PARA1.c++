#include <iostream>
using namespace std;


int power(int number, int degree)
{
    if (degree == 0)
        return 1;

    return number * power(number, degree - 1);
}

int main()
{
    int number, degree;

    cout << "Enter number: ";
    cin >> number;

    cout << "Enter degree: ";
    cin >> degree;

    cout << "Result: " << power(number, degree) << endl;

    return 0;
}