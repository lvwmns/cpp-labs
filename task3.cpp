#include <iostream>
using namespace std;

// переворот
void flip(int arr[], int k) {
    int i = 0;
    while (i < k) {
        swap(arr[i], arr[k]);
        i++;
        k--;
    }
}

int findMax(int arr[], int n) {
    int mi = 0;
    for (int i = 1; i < n; i++)
        if (arr[i] > arr[mi])
            mi = i;
    return mi;
}

int main() {
    int arr[] = {3, 6, 1, 10, 2};
    int n = 5;

    for (int curr = n; curr > 1; curr--) {
        int mi = findMax(arr, curr);

        if (mi != curr - 1) {
            flip(arr, mi);         
            flip(arr, curr - 1);  
        }
    }

    cout << "Sorted: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}