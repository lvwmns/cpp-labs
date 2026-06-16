#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    int userTotal = 0;
    int compTotal = 0;

    cout << "=========================\n";
    cout << "      GAME: DICE        \n";
    cout << "=========================\n\n";

    for (int round = 1; round <= 3; round++) {
        cout << "---- Round " << round << " ----\n";

        // Хід користувача
        cout << "Press Enter to roll...";
        cin.ignore();
        cin.get();

        int u1 = rand() % 6 + 1;
        int u2 = rand() % 6 + 1;
        int uSum = u1 + u2;

        cout << "You rolled: " << u1 << " and " << u2 
             << " (sum = " << uSum << ")\n";

        userTotal += uSum;

        // Хід комп'ютера
        int c1 = rand() % 6 + 1;
        int c2 = rand() % 6 + 1;
        int cSum = c1 + c2;

        cout << "Computer rolled: " << c1 << " and " << c2 
             << " (sum = " << cSum << ")\n";

        compTotal += cSum;

        cout << "Score: You = " << userTotal 
             << " | Computer = " << compTotal << "\n\n";
    }

    cout << "=========================\n";
    cout << "       FINAL RESULT      \n";
    cout << "=========================\n";

    cout << "You: " << userTotal << endl;
    cout << "Computer: " << compTotal << endl;

    if (userTotal > compTotal) {
        cout << " You WIN!\n";
    } else if (userTotal < compTotal) {
        cout << " Computer wins!\n";
    } else {
        cout << " Draw!\n";
    }

    return 0;
}