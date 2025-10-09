#ifndef FIELD_H
#define FIELD_H


class Field
{
    private:
        //Left to right length
        static const int xLength = 3;
        //Up to bottom Length
        static const int yLength = 3;

        char gameField [yLength][xLength] ;

    public:
        int getXLength();
        int getYLength();
        void showField();
        void setSymbol(char symbol, int yPos, int xPos);
        void resetField();
        const char (&Field::getGameField() const)[3][3];
};
#endif /* FIELD_H */