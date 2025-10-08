#ifndef FIELD_H
#define FIELD_H

extern char gameField [3][3] ;

void showField();

void setSymbol(char symbol, int yPos, int xPos);

void resetField();

#endif /* FIELD_H */