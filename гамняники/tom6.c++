#include <iostream>
using namespace std;

int main()
{
    char str[200];

    int letters = 0;
    int digits = 0;
    int others = 0;

    cout << "Введіть рядок: ";
    cin.getline(str, 200);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if ((str[i] >= 'A' && str[i] <= 'Z') ||
            (str[i] >= 'a' && str[i] <= 'z'))
        {
            letters++;
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            digits++;
        }
        else
        {
            others++;
        }
    }

    cout << "Кількість літер: " << letters << endl;
    cout << "Кількість цифр: " << digits << endl;
    cout << "Кількість інших символів: " << others << endl;

    return 0;
}