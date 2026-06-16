#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "1 - Lines for desired money\n";
    cout << "2 - Late times allowed\n";
    cout << "3 - Final salary\n";
    cout << "Choose: ";
    cin >> choice;

    if (choice == 1) {
        double money;
        int late;

        cout << "Desired money: ";
        cin >> money;

        cout << "Late times: ";
        cin >> late;

        int fines = (late / 3) * 20;
        double realMoney = money + fines;

        int lines = realMoney / 0.5;

        cout << "Need to write lines: " << lines << endl;
    }

    else if (choice == 2) {
        int lines;
        double money;

        cout << "Lines written: ";
        cin >> lines;

        cout << "Desired money: ";
        cin >> money;

        double earned = lines * 0.5;
        double diff = earned - money;

        int late = (diff / 20) * 3;

        if (late < 0) late = 0;

        cout << "Max late times: " << late << endl;
    }

    else if (choice == 3) {
        int lines, late;

        cout << "Lines written: ";
        cin >> lines;

        cout << "Late times: ";
        cin >> late;

        double money = lines * 0.5;
        int fines = (late / 3) * 20;

        double finalMoney = money - fines;

        if (finalMoney <= 0) {
            cout << "No salary :(" << endl;
        } else {
            cout << "Salary: " << finalMoney << "$" << endl;
        }
    }

    return 0;
}