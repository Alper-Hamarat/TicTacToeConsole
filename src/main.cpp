#include <iostream>

#include "../include/field.hpp"
#include "../include/input.hpp"

using namespace std;

int main()
{
    showField();
    char userInput = getUserInput();
    cout << userInput <<endl;
    int x = 0;
    int y = 0;
    resolveUserInputToIndex(userInput, x , y);
    setSymbol('#', y, x);
    showField();

    return 0;
}
