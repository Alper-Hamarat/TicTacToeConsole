#include <iostream>

#include "../include/field.hpp"

using namespace std;

/**
 * Show the gamefield the array is printed from left to right from top to bottom 
 */
void Field::showField()
{
    for (int y = Field::getYLength() - 1; y >= 0; y--)
    {
        for (int x = 0; x < Field::getXLength(); x++)
        {
            cout << gameField[y][x];
        }
        cout << endl;
    }
}
/**
 * Resets the gamefield to whitespaces
 */
void Field::resetField()
{
    for (int y = Field::getYLength()- 1; y >= 0; y--)
    {
        for (int x = 0; x < Field::getXLength(); x++)
        {
            gameField[y][x] = ' ';
        }
    }
}

void Field::setSymbol(char symbol, int yPos, int xPos)
{
    //Set a symbol to the position on the gamefield
    gameField[yPos][xPos] = symbol;
}

int Field::getXLength()
{
    return xLength;
}
int Field::getYLength()
{
    return yLength;
}

const char (&Field::getGameField() const)[3][3]
{
    return gameField;
}