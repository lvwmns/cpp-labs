#include <iostream>
using namespace std;

int main() {
    int M;

    cout << "Введіть розмір масиву: ";
    cin >> M;

    int* A = new int[M];

    cout << "Введіть елементи масиву:" << endl;

    for (int i = 0; i < M; i++)
        cin >> A[i];

    int choice;

    cout << "\n1 - Видалити парні числа" << endl;
    cout << "2 - Видалити непарні числа" << endl;
    cout << "Ваш вибір: ";
    cin >> choice;

    int newSize = 0;

    // Підрахунок нового розміру
    for (int i = 0; i < M; i++) {

        if (choice == 1 && A[i] % 2 != 0)
            newSize++;

        if (choice == 2 && A[i] % 2 == 0)
            newSize++;
    }

    int* B = new int[newSize];

    int index = 0;

    for (int i = 0; i < M; i++) {

        if (choice == 1 && A[i] % 2 != 0) {
            B[index] = A[i];
            index++;
        }

        if (choice == 2 && A[i] % 2 == 0) {
            B[index] = A[i];
            index++;
        }
    }

    cout << "Новий масив:" << endl;

    for (int i = 0; i < newSize; i++)
        cout << B[i] << " ";

    cout << endl;

    delete[] A;
    delete[] B;

    return 0;
}