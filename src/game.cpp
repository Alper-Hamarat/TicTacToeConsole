#include <iostream>

#include "../include/field.hpp"
#include "../include/input.hpp"
#include "../include/game.hpp"

using namespace std;

static char player1Symbol = '#';
static char player2Symbol = 'X';

//false ist für Spieler 1 true ist für Spieler 2
static bool zug = false;

static char curPlayerSymbol = player1Symbol;

void whoPlays()
{
    if(!zug)
    {
        curPlayerSymbol = player1Symbol;
        cout << "Spieler 1 ist dran" << endl;
    }
    else
    {
        curPlayerSymbol = player2Symbol;
        cout << "Spieler 2 ist dran" << endl;
    }
}

bool checkIfWins()
{
    return false;
}

void playGame()
{
    do
    {
        //Spielfeld Zeigen
        showField();
        //Zug zeigen (Wer ist dran?)
        whoPlays();
        //Auf Eingabe warten
        char userInput = getUserInput();
        int x = 0;
        int y = 0;
        //Eingabe verarbeiten und symbol einzeichnen
        resolveUserInputToIndex(userInput, y ,x);
        setSymbol(curPlayerSymbol, y, x);
        //Prüfen ob Gewinnbedingung vorliegt
        //Falls Ja Spiel beenden und ergebnis zeigen -> Zurück ins menu
        //falls Nein weiter nächster Spieler
        zug = !zug;
    } while (!checkIfWins());
    
}
