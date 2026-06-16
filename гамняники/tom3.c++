#include <iostream>
#include <cstring>
using namespace std;

void insertChar(char str[], char ch, int pos)
{
    int len = strlen(str);

    if (pos < 0 || pos > len)
    {
        cout << "Невірна позиція!" << endl;
        return;
    }

    for (int i = len; i >= pos; i--)
        str[i + 1] = str[i];

    str[pos] = ch;
}

int main()
{
    char str[100];
    char ch;
    int pos;

    cout << "Введіть рядок: ";
    cin.getline(str, 100);

    cout << "Введіть символ: ";
    cin >> ch;

    cout << "Введіть позицію: ";
    cin >> pos;

    insertChar(str, ch, pos);

    cout << "Результат: " << str << endl;

    return 0;
}