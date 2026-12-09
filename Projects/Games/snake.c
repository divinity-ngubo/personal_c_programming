/*
This program is a SnakeGame that is playable on the Terminal using keyboard keys
Chumani Ngubo
09 Dec 2026 

v0 - 09 Dec 2026 @20h02*/



#include "snake.h"


int main(){

    gameboard(ROWS, COLS);
    char ch;
    do{
        printf("Enter\n");
        scanf(" %c",&ch);
        ch = toupper(ch);
        keyboard(ch);
        gameboard(ROWS, COLS);
    }while(ch != 'X');

    return 0;

}