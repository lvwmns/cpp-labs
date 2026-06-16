#include <iostream>
using namespace std;

void printCard(char suit, string value)
{
    cout << "Card: " << value << " of " << suit << endl;
}

int main()
{
    printCard('H', "A");
    printCard('S', "10"); 
    printCard('D', "K"); 

    return 0;
}