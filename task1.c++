#include <iostream>
#include <Windows.h>
#include <random>

using namespace std;


int main() {
const int row = 4;
const int column = 4;
int Matr[row][column];
int sumrow[row];
int sumcolumn[column];

int sum = 0;



for(int i = 0; i < row;++i) {
    for (int j - 0; j < column; ++j) {
        Matr[i][j] = rand() % 10;
    }
}

for (int i = 0; i < row; ++i) {
    for(int j = 0;j < column; ++j){
        if(j == column - 1){
            cout << Matr[i][j];
        }
        else{
            cout << Matr[i][j] <<",";
        }
    }
    cout << endl;
}

for (int i = 0; i < row; i++){
    sumrow[i] = 0;
}
for (int i = 0; i < row; i++){
    sumcolumn[i] = 0;
}
for (int i = 0; i < row; i++){  
    for (int j = 0; j < column; j++){
        sumcolumn[j] += Matr[i][j];
        sumrow[i] += Matr[i][j];
    }
}
for (int i = 0; i < row; i++) {
 cout << sumrow[i] << ",";
}
for (int i = 0; i < column; i++) {
    cout << sumcolumn[i] << ",";
}
}