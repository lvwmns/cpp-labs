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

    int* C = new int[(M < N) ? M : N];
    int sizeC = 0;

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {

            if (A[i] == B[j]) {

                bool exists = false;

                for (int k = 0; k < sizeC; k++) {
                    if (C[k] == A[i]) {
                        exists = true;
                        break;
                    }
                }

                if (!exists) {
                    C[sizeC] = A[i];
                    sizeC++;
                }
            }
        }
    }

    cout << "Спільні елементи без повторень:" << endl;

    for (int i = 0; i < sizeC; i++)
        cout << C[i] << " ";

    cout << endl;

    delete[] A;
    delete[] B;
    delete[] C;

    return 0;
}