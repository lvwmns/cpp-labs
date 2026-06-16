#include <iostream>
using namespace std;


int maxValue(int a, int b)
{
    return (a > b) ? a : b;
}

int maxValue(int a, int b, int c)
{
    int max = (a > b) ? a : b;
    return (max > c) ? max : c;
}

int maxValue(int arr[], int size)
{
    int max = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }

    return max;
}


int maxValue(int arr[][3], int rows, int cols)
{
    int max = arr[0][0];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j] > max)
                max = arr[i][j];
        }
    }

    return max;
}

int maxValue(int arr[][2][2], int x, int y, int z)
{
    int max = arr[0][0][0];

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            for (int k = 0; k < z; k++)
            {
                if (arr[i][j][k] > max)
                    max = arr[i][j][k];
            }
        }
    }

    return max;
}

int main()
{
    int a = 10, b = 20, c = 15;

    cout << "Max of 2 numbers: "
         << maxValue(a, b) << endl;

    cout << "Max of 3 numbers: "
         << maxValue(a, b, c) << endl;

    int arr1[5] = {1, 7, 3, 9, 4};

    cout << "Max in 1D array: "
         << maxValue(arr1, 5) << endl;

    int arr2[2][3] =
    {
        {1, 2, 3},
        {4, 8, 6}
    };

    cout << "Max in 2D array: "
         << maxValue(arr2, 2, 3) << endl;

    int arr3[2][2][2] =
    {
        {
            {1, 2},
            {3, 4}
        },
        {
            {5, 6},
            {7, 8}
        }
    };

    cout << "Max in 3D array: "
         << maxValue(arr3, 2, 2, 2) << endl;

    return 0;
}