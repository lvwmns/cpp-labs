#include <iostream>

using namespace std;

struct Book
{
    char title[100];
    char author[100];
    char publisher[100];
    char genre[50];
};

int compareStrings(char a[], char b[])
{
    int i = 0;

    while (a[i] != '\0' && b[i] != '\0')
    {
        if (a[i] != b[i])
            return a[i] - b[i];

        i++;
    }

    return a[i] - b[i];
}

void printBook(Book b)
{
    cout << "Назва: " << b.title << endl;
    cout << "Автор: " << b.author << endl;
    cout << "Видавництво: " << b.publisher << endl;
    cout << "Жанр: " << b.genre << endl;
    cout << "------------------------" << endl;
}

void printAllBooks(Book books[], int size)
{
    for (int i = 0; i < size; i++)
        printBook(books[i]);
}

void editBook(Book books[], int index)
{
    cout << "Введіть нову назву: ";
    cin.getline(books[index].title, 100);

    cout << "Введіть нового автора: ";
    cin.getline(books[index].author, 100);

    cout << "Введіть нове видавництво: ";
    cin.getline(books[index].publisher, 100);

    cout << "Введіть новий жанр: ";
    cin.getline(books[index].genre, 50);
}

void searchByAuthor(Book books[], int size, char author[])
{
    bool found = false;

    for (int i = 0; i < size; i++)
    {
        if (compareStrings(books[i].author, author) == 0)
        {
            printBook(books[i]);
            found = true;
        }
    }

    if (!found)
        cout << "Книги не знайдено." << endl;
}

void searchByTitle(Book books[], int size, char title[])
{
    bool found = false;

    for (int i = 0; i < size; i++)
    {
        if (compareStrings(books[i].title, title) == 0)
        {
            printBook(books[i]);
            found = true;
        }
    }

    if (!found)
        cout << "Книги не знайдено." << endl;
}

void sortByTitle(Book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (compareStrings(books[j].title, books[j + 1].title) > 0)
            {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

void sortByAuthor(Book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (compareStrings(books[j].author, books[j + 1].author) > 0)
            {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

void sortByPublisher(Book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (compareStrings(books[j].publisher, books[j + 1].publisher) > 0)
            {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

int main()
{
    const int SIZE = 10;

    Book books[SIZE] =
    {
        {"Кобзар", "Тарас Шевченко", "Освіта", "Поезія"},
        {"Лісова пісня", "Леся Українка", "Фоліо", "Драма"},
        {"Тигролови", "Іван Багряний", "Клуб Сімейного Дозвілля", "Роман"},
        {"Захар Беркут", "Іван Франко", "Навчальна книга", "Повість"},
        {"Місто", "Валер'ян Підмогильний", "Фоліо", "Роман"},
        {"Чорна рада", "Пантелеймон Куліш", "Основа", "Історичний роман"},
        {"Енеїда", "Іван Котляревський", "Веселка", "Поема"},
        {"Кайдашева сім'я", "Іван Нечуй-Левицький", "Школа", "Повість"},
        {"Intermezzo", "Михайло Коцюбинський", "Фоліо", "Новела"},
        {"Я (Романтика)", "Микола Хвильовий", "Ранок", "Новела"}
    };

    int choice;
    int index;
    char text[100];

    do
    {
        cout << "\n===== БІБЛІОТЕКА =====\n";
        cout << "1. Показати всі книги\n";
        cout << "2. Редагувати книгу\n";
        cout << "3. Пошук за автором\n";
        cout << "4. Пошук за назвою\n";
        cout << "5. Сортувати за назвою\n";
        cout << "6. Сортувати за автором\n";
        cout << "7. Сортувати за видавництвом\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";

        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            printAllBooks(books, SIZE);
            break;

        case 2:
            cout << "Введіть номер книги (0-9): ";
            cin >> index;
            cin.ignore();

            if (index >= 0 && index < SIZE)
                editBook(books, index);
            else
                cout << "Невірний номер!" << endl;

            break;

        case 3:
            cout << "Введіть автора: ";
            cin.getline(text, 100);
            searchByAuthor(books, SIZE, text);
            break;

        case 4:
            cout << "Введіть назву книги: ";
            cin.getline(text, 100);
            searchByTitle(books, SIZE, text);
            break;

        case 5:
            sortByTitle(books, SIZE);
            cout << "Відсортовано за назвою." << endl;
            break;

        case 6:
            sortByAuthor(books, SIZE);
            cout << "Відсортовано за автором." << endl;
            break;

        case 7:
            sortByPublisher(books, SIZE);
            cout << "Відсортовано за видавництвом." << endl;
            break;

        case 0:
            cout << "Програма завершена." << endl;
            break;

        default:
            cout << "Невірний вибір!" << endl;
        }

    } while (choice != 0);

    return 0;
}