#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Введіть вираз (наприклад 5 + 3): ";
    cin >> a >> op >> b;

    double *pa = &a;
    double *pb = &b;

    switch(op) {
        case '+':
            cout << "Результат: " << *pa + *pb << endl;
            break;

        case '-':
            cout << "Результат: " << *pa - *pb << endl;
            break;

        case '*':
            cout << "Результат: " << *pa * *pb << endl;
            break;

        case '/':
            if (*pb != 0)
                cout << "Результат: " << *pa / *pb << endl;
            else
                cout << "Ділення на нуль неможливе!" << endl;
            break;

        default:
            cout << "Невідома операція!" << endl;
    }

    return 0;
}