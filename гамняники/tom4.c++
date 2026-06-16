#include <iostream>
using namespace std;

int main()
{
    char str[200];

    cout << "Введіть рядок: ";
    cin.getline(str, 200);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == '.')
            str[i] = '!';
    }

    cout << "Результат: " << str << endl;

    return 0;
}