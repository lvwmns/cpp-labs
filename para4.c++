#include <iostream>
#include <ctime>
using namespace std;

const int SIZE = 100;


int sum10(int arr[], int start, int count = 10)
{
    if (count == 0)
        return 0;

    return arr[start] + sum10(arr, start + 1, count - 1);
}


int findMinPosition(int arr[], int index, int& minSum, int& position)
{
    if (index > SIZE - 10)
        return position;

    int currentSum = sum10(arr, index);

    if (currentSum < minSum)
    {
        minSum = currentSum;
        position = index;
    }

    return findMinPosition(arr, index + 1, minSum, position);
}

int main()
{
    int arr[SIZE];

    srand(time(0));


    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = rand() % 100;
        cout << arr[i] << " ";
    }

    cout << endl;

    int minSum = sum10(arr, 0);
    int position = 0;

    findMinPosition(arr, 0, minSum, position);

    cout << "Position: " << position << endl;
    cout << "Minimal sum: " << minSum << endl;

    return 0;
}