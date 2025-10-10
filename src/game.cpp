#include <iostream>

#include "../include/field.hpp"
#include "../include/input.hpp"
#include "../include/game.hpp"

using namespace std;

static char player1Symbol = 'O';
static char player2Symbol = 'X';

//false ist für Spieler 1 true ist für Spieler 2
static bool zug = false;

static char curPlayerSymbol = player1Symbol;

void whoPlays()
{
    if(!zug)
    {
        curPlayerSymbol = player1Symbol;
        cout << "Spieler 1 " << player1Symbol << " ist dran" << endl;
    }
    else
    {
        curPlayerSymbol = player2Symbol;
        cout << "Spieler 2 " << player2Symbol << " ist dran" << endl;
    }
}

void whoWon()
{
    if(!zug)
    {
        cout << "Spieler 1 hat gewonnen" << endl;
    }
    else
    {
        cout << "Spieler 2 hat gewonnen" << endl;
    }
}

bool checkIfWins(Field field)
{
    if(field.checkDiagonal(curPlayerSymbol))
    {

        return true;
    }
    for (int y = 0; y < field.getYLength(); y++)
    {
        if(field.checkHorizontal(curPlayerSymbol, y) || field.checkVertical(curPlayerSymbol, y))
        {
            return true;
        }
    }
    return false;

}

void playGame()
{

    Field field;
    field.resetField();
    cout << "The Numbers in the tic tac toe field are the numbers you need to press on your keyboard!" << endl;
    //Spielfeld Zeigen
        field.showField();
    do
    {

        //Zug zeigen (Wer ist dran?)
        whoPlays();
        int x = 0;
        int y = 0;
        //Eingabe verarbeiten und symbol einzeichnen
        do
        {
            //Auf Eingabe warten
            char userInput = getUserInput();
            resolveUserInputToIndex(userInput, y ,x);
        }while(!field.setSymbol(curPlayerSymbol, y, x));
        //Prüfen ob Gewinnbedingung vorliegt
        //Falls Ja Spiel beenden und ergebnis zeigen -> Zurück ins menu
        if(checkIfWins(field))
        {
            whoWon();
            field.showField();
            break;
        }

        //falls Nein weiter nächster Spieler
        zug = !zug;
        //Spielfeld Zeigen
        field.showField();
    }while (!field.checkFull());
}
