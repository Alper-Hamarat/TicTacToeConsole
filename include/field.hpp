#ifndef FIELD_H
#define FIELD_H


class Field
{
    private:
        //Left to right length
        static const int xLength = 3;
        //Up to bottom Length
        static const int yLength = 3;
        //Set symbol amount if equal to gamefield means draw
        int setSymbols;
        //The gamefeld itself
        char gameField [yLength][xLength] ;

    public:
        static int getXLength() { return xLength; }
        static int getYLength() { return yLength; }
        void showField();
        bool setSymbol(char symbol, int yPos, int xPos);
        void resetField();
        bool checkDiagonal(char toCheck);
        bool checkVertical(char toCheck, int row);
        bool checkHorizontal(char toCheck, int column);
        bool checkFull();
};
#endif /* FIELD_H */