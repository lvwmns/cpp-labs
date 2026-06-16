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

void shiftDownOnce(int arr[ROWS][COLS])
{
    int temp[COLS];

    for (int j = 0; j < COLS; j++)
    {
        temp[j] = arr[ROWS - 1][j];
    }


    for (int i = ROWS - 1; i > 0; i--)
    {
        for (int j = 0; j < COLS; j++)
        {
            arr[i][j] = arr[i - 1][j];
        }
    }


    for (int j = 0; j < COLS; j++)
    {
        arr[0][j] = temp[j];
    }
}

void shiftDown(int arr[ROWS][COLS], int shifts)
{
    if (shifts == 0)
        return;

    shiftDownOnce(arr);

    shiftDown(arr, shifts - 1);
}

int main()
{
    int arr[ROWS][COLS] =
    {
        {4, 5, 6, 7},
        {1, 2, 4, 1},
        {4, 3, 6, 8}
    };

    cout << "Original array:\n";
    printArray(arr);

    shiftDown(arr, 1);

    cout << "\nShifted down:\n";
    printArray(arr);

    return 0;
}