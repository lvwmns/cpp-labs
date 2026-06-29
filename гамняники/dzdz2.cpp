#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

const int MAX = 1000;

struct Employee {
    char surname[50];
    char name[50];
    int age;
};

Employee arr[MAX];
int n = 0;
char filename[100];

void loadFromFile() {
    ifstream fin(filename);
    if (!fin) return;

    n = 0;
    while (fin >> arr[n].surname >> arr[n].name >> arr[n].age) {
        n++;
    }
    fin.close();
}

void saveToFile() {
    ofstream fout(filename);
    for (int i = 0; i < n; i++) {
        fout << arr[i].surname << " "
             << arr[i].name << " "
             << arr[i].age << "\n";
    }
    fout.close();
}

void addEmployee() {
    if (n >= MAX) return;

    cout << "Прізвище: ";
    cin >> arr[n].surname;
    cout << "Ім'я: ";
    cin >> arr[n].name;
    cout << "Вік: ";
    cin >> arr[n].age;

    n++;
}

void printAll() {
    for (int i = 0; i < n; i++) {
        cout << i + 1 << ") " << arr[i].surname << " "
             << arr[i].name << " " << arr[i].age << endl;
    }
}

void searchBySurname() {
    char s[50];
    cout << "Введіть прізвище: ";
    cin >> s;

    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i].surname, s) == 0) {
            cout << arr[i].surname << " "
                 << arr[i].name << " "
                 << arr[i].age << endl;
        }
    }
}

void deleteEmployee() {
    char s[50];
    cout << "Введіть прізвище для видалення: ";
    cin >> s;

    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i].surname, s) == 0) {
            for (int j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }
            n--;
            i--;
        }
    }
}

void editEmployee() {
    char s[50];
    cout << "Введіть прізвище для редагування: ";
    cin >> s;

    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i].surname, s) == 0) {
            cout << "Нове прізвище: ";
            cin >> arr[i].surname;
            cout << "Нове ім'я: ";
            cin >> arr[i].name;
            cout << "Новий вік: ";
            cin >> arr[i].age;
        }
    }
}

void filterByAge() {
    int age;
    cout << "Вік: ";
    cin >> age;

    for (int i = 0; i < n; i++) {
        if (arr[i].age == age) {
            cout << arr[i].surname << " "
                 << arr[i].name << " "
                 << arr[i].age << endl;
        }
    }
}

void filterByLetter() {
    char c;
    cout << "Перша літера прізвища: ";
    cin >> c;

    for (int i = 0; i < n; i++) {
        if (arr[i].surname[0] == c) {
            cout << arr[i].surname << " "
                 << arr[i].name << " "
                 << arr[i].age << endl;
        }
    }
}

int main() {
    cout << "Введіть ім'я файлу: ";
    cin >> filename;

    loadFromFile();

    int choice;

    do {
        cout << "\n--- МЕНЮ ---\n";
        cout << "1. Додати\n";
        cout << "2. Вивести всіх\n";
        cout << "3. Пошук за прізвищем\n";
        cout << "4. Видалити\n";
        cout << "5. Редагувати\n";
        cout << "6. Фільтр за віком\n";
        cout << "7. Фільтр за літерою\n";
        cout << "8. Зберегти у файл\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
            case 1: addEmployee(); break;
            case 2: printAll(); break;
            case 3: searchBySurname(); break;
            case 4: deleteEmployee(); break;
            case 5: editEmployee(); break;
            case 6: filterByAge(); break;
            case 7: filterByLetter(); break;
            case 8: saveToFile(); break;
        }

    } while (choice != 0);

    saveToFile(); 
    return 0;
}