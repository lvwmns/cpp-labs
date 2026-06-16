#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;

    int mobile[SIZE] = {50, 63, 97, 66, 99};
    int home[SIZE]   = {222, 111, 444, 333, 555};

    int choice;

    do {
        cout << "\n1 - Sort by mobile\n";
        cout << "2 - Sort by home\n";
        cout << "3 - Show list\n";
        cout << "0 - Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
           
            for (int i = 0; i < SIZE - 1; i++) {
                for (int j = 0; j < SIZE - i - 1; j++) {
                    if (mobile[j] > mobile[j+1]) {
                        swap(mobile[j], mobile[j+1]);
                        swap(home[j], home[j+1]);
                    }
                }
            }
        }

        else if (choice == 2) {
          
            for (int i = 0; i < SIZE - 1; i++) {
                for (int j = 0; j < SIZE - i - 1; j++) {
                    if (home[j] > home[j+1]) {
                        swap(home[j], home[j+1]);
                        swap(mobile[j], mobile[j+1]);
                    }
                }
            }
        }

        else if (choice == 3) {
            for (int i = 0; i < SIZE; i++) {
                cout << "Mobile: " << mobile[i]
                     << " | Home: " << home[i] << endl;
            }
        }

    } while (choice != 0);

    return 0;
}