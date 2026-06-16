#include <iostream>

using namespace std;

bool contains(int* arr, int size, int value)
{
    for (int* p = arr; p < arr + size; p++)
    {
        if (*p == value)
        {
            return true;
        }
    }
    return false;
}

void printArray(int* arr, int size)
{
    for (int* p = arr; p < arr + size; p++)
    {
        cout << *p << " ";
    }
    cout << endl;
}

int main()
{
    int M, N;

    cin >> M;
    cin >> N;

    int* A = new int[M];
    int* B = new int[N];

    for (int* p = A; p < A + M; p++)
    {
        cin >> *p;
    }

    for (int* p = B; p < B + N; p++)
    {
        cin >> *p;
    }

    // Завдання 1

    int* C1 = new int[M];
    int sizeC1 = 0;

    for (int* pA = A; pA < A + M; pA++)
    {
        if (!contains(B, N, *pA) &&
            !contains(C1, sizeC1, *pA))
        {
            *(C1 + sizeC1) = *pA;
            sizeC1++;
        }
    }

    printArray(C1, sizeC1);

    // Завдання 2

    int* C2 = new int[M + N];
    int sizeC2 = 0;

    for (int* pA = A; pA < A + M; pA++)
    {
        if (!contains(B, N, *pA) &&
            !contains(C2, sizeC2, *pA))
        {
            *(C2 + sizeC2) = *pA;
            sizeC2++;
        }
    }

    for (int* pB = B; pB < B + N; pB++)
    {
        if (!contains(A, M, *pB) &&
            !contains(C2, sizeC2, *pB))
        {
            *(C2 + sizeC2) = *pB;
            sizeC2++;
        }
    }

    printArray(C2, sizeC2);

    delete[] A;
    delete[] B;
    delete[] C1;
    delete[] C2;

    return 0;
}