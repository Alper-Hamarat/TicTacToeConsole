#include <iostream>

#include "../include/field.hpp"

using namespace std;

static int xLength = 3;
static int yLength = 3;

char gameField[3][3] = { {' ', ' ', ' '},
                         {' ', ' ', ' '},
                         {' ', ' ', ' '} };

/**
 * Show the gamefield the array is printed from left to right from top to bottom 
 */
void showField()
{
    for (int y = yLength - 1; y >= 0; y--)
    {
        for (int x = 0; x < xLength; x++)
        {
            cout << gameField[y][x];
        }
        cout << endl;
    }
}
/**
 * Resets the gamefield to whitespaces
 */
void resetField()
{
    for (int y = yLength - 1; y >= 0; y--)
    {
        for (int x = 0; x < xLength; x++)
        {
            gameField[y][x] = ' ';
        }
    }
}

void setSymbol(char symbol, int yPos, int xPos)
{
    //Set a symbol to the position on the gamefield
    gameField[yPos][xPos] = symbol;
}