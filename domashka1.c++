#include <iostream>
#include <iomanip>
using namespace std;

const int SIZE = 8;

int board[SIZE][SIZE];


int moveX[8] = {2, 1, -1, -2, -2, -1, 1, 2};
int moveY[8] = {1, 2, 2, 1, -1, -2, -2, -1};


bool isValid(int x, int y)
{
    return (x >= 0 && x < SIZE &&
            y >= 0 && y < SIZE &&
            board[x][y] == 0);
}


bool solveKnightTour(int x, int y, int moveNumber)
{
    board[x][y] = moveNumber;


    if (moveNumber == SIZE * SIZE)
        return true;


    for (int i = 0; i < 8; i++)
    {
        int nextX = x + moveX[i];
        int nextY = y + moveY[i];

        if (isValid(nextX, nextY))
        {
            if (solveKnightTour(nextX, nextY, moveNumber + 1))
                return true;
        }
    }

  
    board[x][y] = 0;
    return false;
}


void printBoard()
{
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            cout << setw(3) << board[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int startX, startY;

    cout << "Enter start position (row and column 0-7): ";
    cin >> startX >> startY;

    if (solveKnightTour(startX, startY, 1))
    {
        cout << "\nKnight's tour found:\n";
        printBoard();
    }
    else
    {
        cout << "Solution not found!" << endl;
    }

    return 0;
}