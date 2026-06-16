#include <iostream>
using namespace std;

int main() {
    int M, N;

    cout << "Введіть розмір масиву A: ";
    cin >> M;

    cout << "Введіть розмір масиву B: ";
    cin >> N;

    int* A = new int[M];
    int* B = new int[N];

    cout << "Введіть елементи масиву A:" << endl;
    for (int i = 0; i < M; i++)
        cin >> A[i];

    cout << "Введіть елементи масиву B:" << endl;
    for (int i = 0; i < N; i++)
        cin >> B[i];

    // Третій масив
    int* C = new int[M + N];

    for (int i = 0; i < M; i++)
        C[i] = A[i];

    for (int i = 0; i < N; i++)
        C[M + i] = B[i];

    cout << "Об'єднаний масив:" << endl;

    for (int i = 0; i < M + N; i++)
        cout << C[i] << " ";

    cout << endl;

    delete[] A;
    delete[] B;
    delete[] C;

    return 0;
}