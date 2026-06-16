#include <iostream>
using namespace std;

const int ROWS = 3;
const int COLS = 4;


void printArray(int arr[ROWS][COLS])
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}


void shiftLeftOnce(int arr[ROWS][COLS], int row = 0)
{
    if (row == ROWS)
        return;

    int temp = arr[row][0];

    for (int j = 0; j < COLS - 1; j++)
    {
        arr[row][j] = arr[row][j + 1];
    }

    arr[row][COLS - 1] = temp;

    shiftLeftOnce(arr, row + 1);
}


void shiftLeft(int arr[ROWS][COLS], int shifts)
{
    if (shifts == 0)
        return;

    shiftLeftOnce(arr);

    shiftLeft(arr, shifts - 1);
}

int main()
{
    int arr[ROWS][COLS] =
    {
        {4, 5, 6, 7},
        {1, 2, 4, 1},
        {4, 5, 6, 9}
    };

    cout << "Original array:\n";
    printArray(arr);

    shiftLeft(arr, 2);

    cout << "\nShifted left:\n";
    printArray(arr);

    return 0;
}