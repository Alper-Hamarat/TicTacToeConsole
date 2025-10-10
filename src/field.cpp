#include <iostream>

#include "../include/field.hpp"

using namespace std;

/**
 * Show the gamefield the array is printed from left to right from top to bottom 
 */
void Field::showField()
{
    cout << "-------------" << endl;
    for (int y = Field::getYLength() - 1; y >= 0; y--)
    {
        for (int x = 0; x < Field::getXLength(); x++)
        {
            cout << "| ";
            if(gameField[y][x] == ' ')
            {
                cout << (x + 1)  + (3 * y) << " ";
            }
            else
            {
                cout << gameField[y][x] << " ";
            }
        }
        cout << "|" << endl;
        cout << "-------------" << endl;
    }
}
/**
 * Resets the gamefield to whitespaces
 */
void Field::resetField()
{
    setSymbols = 0;
    for (int y = Field::getYLength()- 1; y >= 0; y--)
    {
        for (int x = 0; x < Field::getXLength(); x++)
        {
            gameField[y][x] = ' ';
        }
    }
}

bool Field::setSymbol(char symbol, int yPos, int xPos)
{
    //Check if a symbol already exists here
    if(gameField[yPos][xPos] != ' ')
    {   
        cout << "Symbol is already set here" << endl;
        return false;
    }
    //Set a symbol to the position on the gamefield
    gameField[yPos][xPos] = symbol;
    setSymbols++;
    return true;
}


bool Field::checkDiagonal(char toCheck)
{
    if (gameField[0][0] == toCheck &&
        gameField[1][1] == toCheck &&
        gameField[2][2] == toCheck)
        {
            return true;
        }
    else if ( gameField[2][0] == toCheck &&
        gameField[1][1] == toCheck &&
        gameField[0][2] == toCheck )
        {
            return true;
        }
    else
    {
        return false;
    }
}

bool Field::checkHorizontal(char toCheck, int row)
{
    if(gameField[row][0] == toCheck && gameField[row][1] == toCheck && gameField[row][2] == toCheck)
    {
        return true;
    }
    return false;
}

bool Field::checkVertical(char toCheck, int column)
{
    if(gameField[0][column] == toCheck && gameField[1][column] == toCheck && gameField[2][column] == toCheck)
    {
        return true;
    }
    return false;
}

bool Field::checkFull()
{
    if((Field::getXLength() * Field::getYLength()) <= setSymbols )
    {
        cout << "Draw!!" << endl;
        return true;
    }
    return false;
}