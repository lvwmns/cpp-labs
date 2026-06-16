#include <iostream>
using namespace std;


int binarySearch(int arr[], int left, int right, int key)
{
    if (left > right)
        return -1;

    int middle = (left + right) / 2;

    if (arr[middle] == key)
        return middle;

    if (key < arr[middle])
        return binarySearch(arr, left, middle - 1, key);

    return binarySearch(arr, middle + 1, right, key);
}

int main()
{
    int arr[] = {1, 3, 5, 7, 9, 11, 15};
    int size = sizeof(arr) / sizeof(arr[0]);

    int key;

    cout << "Enter number to search: ";
    cin >> key;

    int result = binarySearch(arr, 0, size - 1, key);

    if (result != -1)
        cout << "Element found at position: " << result << endl;
    else
        cout << "Element not found!" << endl;

    return 0;
}