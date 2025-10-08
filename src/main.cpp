#include <iostream>

#include "../include/input.hpp"
#include "../include/game.hpp"

using namespace std;

void showMenu()
{
    cout << "Welcome to the Tic Tac Toe Mini-Game" <<endl;
    cout << "Press 1 to start." <<endl;
    cout << "Press 9 to exit." <<endl;
}

int main()
{
    char menuInput = '0';
    //Loop through the menu until user types in 9
    do 
    {
        showMenu();
        menuInput = getUserInput();
        if (menuInput == '1')
        {
            playGame();
        }
    }
    while(menuInput != '9');

    return 0;
}
