#include <iostream>
using namespace std;

int main()
{
    char str[100];
    char ch;
    int count = 0;

    cout << "Введіть рядок: ";
    cin.getline(str, 100);

    cout << "Введіть шуканий символ: ";
    cin >> ch;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
            count++;
    }

    cout << "Символ зустрічається "
         << count << " раз(ів)." << endl;

    return 0;
}