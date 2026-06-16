#include <iostream>
#include <cstring>
using namespace std;

void deleteChar(char str[], int pos)
{
    int len = strlen(str);

    if (pos < 0 || pos >= len)
    {
        cout << "Невірна позиція!" << endl;
        return;
    }

    for (int i = pos; i < len; i++)
        str[i] = str[i + 1];
}

int main()
{
    char str[100];

    cout << "Введіть рядок: ";
    cin.getline(str, 100);

    int pos;
    cout << "Введіть номер символу для видалення: ";
    cin >> pos;

    deleteChar(str, pos);

    cout << "Результат: " << str << endl;

    return 0;
}