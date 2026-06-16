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


void shiftRightOnce(int arr[ROWS][COLS], int row = 0)
{
    if (row == ROWS)
        return;

    int temp = arr[row][COLS - 1];

    for (int j = COLS - 1; j > 0; j--)
    {
        arr[row][j] = arr[row][j - 1];
    }

    arr[row][0] = temp;

    shiftRightOnce(arr, row + 1);
}


void shiftRight(int arr[ROWS][COLS], int shifts)
{
    if (shifts == 0)
        return;

    shiftRightOnce(arr);

    shiftRight(arr, shifts - 1);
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

    shiftRight(arr, 3);

    cout << "\nShifted right:\n";
    printArray(arr);

    return 0;
}