#include <iostream>
using namespace std;

int main() {
    char c;

    cout << "Enter symbol: ";
    cin >> c;

    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        cout << "This is a letter" << endl;
    }
    else if (c >= '0' && c <= '9') {
        cout << "This is a digit" << endl;
    }
    else if (c == '.' || c == ',' || c == '!' || c == '?' || c == ':' || c == ';') {
        cout << "This is punctuation" << endl;
    }
    else {
        cout << "This is other symbol" << endl;
    }

    return 0;
}