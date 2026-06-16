#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SIZE = 4;

void printBoard(int board[SIZE][SIZE])
{
    cout << endl;

    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            if (board[i][j] == 0)
                cout << "   ";
            else
                cout << board[i][j] << "\t";
        }
        cout << endl;
    }

    cout << endl;
}


void findEmpty(int board[SIZE][SIZE], int &row, int &col)
{
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            if (board[i][j] == 0)
            {
                row = i;
                col = j;
                return;
            }
        }
    }
}


bool moveTile(int board[SIZE][SIZE], int number)
{
    int emptyRow, emptyCol;

    findEmpty(board, emptyRow, emptyCol);

    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            if (board[i][j] == number)
            {
                if ((abs(i - emptyRow) == 1 && j == emptyCol) ||
                    (abs(j - emptyCol) == 1 && i == emptyRow))
                {
                    swap(board[i][j], board[emptyRow][emptyCol]);
                    return true;
                }
            }
        }
    }

    return false;
}


bool isWin(int board[SIZE][SIZE])
{
    int count = 1;

    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            if (i == SIZE - 1 && j == SIZE - 1)
                return board[i][j] == 0;

            if (board[i][j] != count++)
                return false;
        }
    }

    return true;
}


void shuffleBoard(int board[SIZE][SIZE])
{
    srand(time(0));

    for (int k = 0; k < 1000; k++)
    {
        int number = rand() % 15 + 1;
        moveTile(board, number);
    }
}

int main()
{
    int board[SIZE][SIZE] =
    {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 0}
    };

    shuffleBoard(board);

    int move;

    while (true)
    {
        printBoard(board);

        if (isWin(board))
        {
            cout << "You win!" << endl;
            break;
        }

        cout << "Enter number to move: ";
        cin >> move;

        if (!moveTile(board, move))
        {
            cout << "Invalid move!" << endl;
        }
    }

    return 0;
}