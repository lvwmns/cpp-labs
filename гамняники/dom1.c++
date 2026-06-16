// Частина 1 — Покажчики


#include <iostream>

using namespace std;

// Функція для виведення масиву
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
    const int SIZE = 5;

    int arr1[SIZE] = {1, 2, 3, 4, 5};
    int arr2[SIZE];
    int arr3[SIZE];

    // Завдання 1
  

    int* p1 = arr1;
    int* p2 = arr2;

    while (p1 < arr1 + SIZE)
    {
        *p2 = *p1;

        p1++;
        p2++;
    }

    cout << "Завдання 1 - Копія масиву:" << endl;
    printArray(arr2, SIZE);

    // Завдання 2
    

    int* left = arr1;
    int* right = arr1 + SIZE - 1;

    while (left < right)
    {
        int temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    cout << "\nЗавдання 2 - Масив у зворотному порядку:" << endl;
    printArray(arr1, SIZE);

    // Завдання 3
    


    int* src = arr1;
    int* dest = arr3 + SIZE - 1;

    while (src < arr1 + SIZE)
    {
        *dest = *src;

        src++;
        dest--;
    }

    cout << "\nЗавдання 3 - Копія у зворотному порядку:" << endl;
    printArray(arr3, SIZE);

    return 0;
}