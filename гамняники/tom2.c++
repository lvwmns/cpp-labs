#include <iostream>
using namespace std;

void deleteAllChars(char str[], char ch)
{
    int i = 0, j = 0;

    while (str[i] != '\0')
    {
        if (str[i] != ch)
        {
            str[j] = str[i];
            j++;
        }
        i++;
    }

    str[j] = '\0';
}

int main()
{
    char str[100];
    char ch;

    cout << "Введіть рядок: ";
    cin.getline(str, 100);

    cout << "Введіть символ для видалення: ";
    cin >> ch;

    deleteAllChars(str, ch);

    cout << "Результат: " << str << endl;

    return 0;
}