#include <iostream>
using namespace std;

int main() {
    int count = 0;

    for (int n = 100; n <= 999; n++) {
        int a = n / 100;
        int b = (n / 10) % 10;
        int c = n % 10;

        if (a != b && a != c && b != c) {
            count++;
        }
    }

    cout << "Count = " << count << endl;

    return 0;
}