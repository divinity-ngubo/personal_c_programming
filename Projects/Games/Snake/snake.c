/*
This program is a SnakeGame that is playable on the Terminal using keyboard keys
Chumani Ngubo
09 Dec 2026 

v0 - 09 Dec 2026 @20h02*/

#include "snake.h"


int main(){

    srand(time(0));
    create_snake();
    create_food();
    
    int i = 8;

    while(game_over != 1){

    if(food_remaining == 0){
        create_food();
    }

    gameboard();
    system("cls");

    place_food();
    place_snake();
    draw_board();

    keyboard_input();
    gameplay();
}


    return 0;

}