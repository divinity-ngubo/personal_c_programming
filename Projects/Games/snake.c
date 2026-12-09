/*
This program is a SnakeGame that is playable on the Terminal using keyboard keys
Chumani Ngubo
09 Dec 2026 

v0 - 09 Dec 2026 @20h02*/



#include "snake.h"


int main(){

    gameboard(ROWS, COLS);
    for(int i=0; i<3; i++){
        keyboard('W');
    }
    
    return 0;

}