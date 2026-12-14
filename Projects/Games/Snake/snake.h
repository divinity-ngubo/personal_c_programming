#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>

#define ROWS 20
#define COLS 20
#define MAX_SIZE 200
#define AMOUNT_OF_FOOD 50

int game_over = 0;
int food_remaining = AMOUNT_OF_FOOD;

char board[ROWS][COLS];

void gameboard();
void draw_board();
void movement(int x, int y);
void keyboard_input();
void create_snake();
void create_food();
void place_food();
void place_snake();
void gameplay();


typedef struct{
    int x_pos, y_pos;
}part_pos;

typedef struct{  
   part_pos pos[MAX_SIZE];
   int len; 
}snake;

typedef struct
{
    int x, y;
    int eaten; 
}food;

snake snake_;
part_pos tail;
food food_item[AMOUNT_OF_FOOD];


void gameboard(){

    for(int i=0; i<ROWS; i++){
        for(int j=0; j<COLS; j++){
            //creates the border of the board
            if (i == 0 || i == (ROWS-1) || j == 0 || j == (COLS-1)){
                board[i][j] = '#';
                }
            //empty space of the board where gameplay occurs
            else{
                board[i][j] = ' ';
            }
        }
        }

    }

void draw_board(){
    
    for(int i=0; i<ROWS; i++){
        for(int j=0; j<COLS; j++){
            printf("%c", board[i][j]);
        }
        printf("\n");
    }
}




void create_food(){

    for(int i = 0; i < AMOUNT_OF_FOOD; i++){

        int free_pos = 0;

        while(!free_pos){

            food_item[i].y = rand() % (ROWS - 2) + 1;
            food_item[i].x = rand() % (COLS - 2) + 1;

            free_pos = 1;

            for(int k = 0; k < snake_.len; k++){
                if(food_item[i].x == snake_.pos[k].x_pos && food_item[i].y == snake_.pos[k].y_pos){
                    free_pos = 0;
                    break;
                }
            }

            for(int j = 0; j < i; j++){

                if(food_item[i].x == food_item[j].x && food_item[i].y == food_item[j].y){
                    free_pos = 0;
                    break;
                }
            }
        }
        food_item[i].eaten = 0;
    }

    food_remaining = AMOUNT_OF_FOOD;
}

void create_snake(){
    snake_.pos[0].y_pos = rand()%(ROWS - 2) + 1;
    snake_.pos[0].x_pos = rand()%(COLS - 2) + 1;
    snake_.len = 1;
}

void place_snake(){
    
    for(int i = snake_.len-1; i>0; i--){
        board[snake_.pos[i].y_pos][snake_.pos[i].x_pos] = '*';
    }
    board[snake_.pos[0].y_pos][snake_.pos[0].x_pos] = '@';

}

void place_food(){

        for(int i = 0; i<AMOUNT_OF_FOOD; i++){
            if(food_item[i].eaten == 0 && food_item[i].x != 0 && food_item[i].x != (COLS-1)
               && food_item[i].y != 0 && food_item[i].y != (ROWS-1)        
        ){
                board[food_item[i].y][food_item[i].x] = '+';
                }
        }
    }



void keyboard_input(){

    char key = getchar();
    
    key = toupper(key);
    
    switch (key) {
        case 'W': {movement(0, -1);  break;}
        case 'S': {movement(0, 1); break;}
        case 'A': movement(-1, 0); break;
        case 'D': movement(1, 0);  break;
    }
}
void movement(int x, int y){

    tail = snake_.pos[snake_.len-1];

    for(int i = snake_.len-1; i>0; i--){
        snake_.pos[i] = snake_.pos[i-1];
    }

    snake_.pos[0].x_pos += x;
    snake_.pos[0].y_pos += y;
}


void gameplay(){

    for (int i=1; i<snake_.len; i++){

        if(snake_.pos[0].y_pos == snake_.pos[i].y_pos && snake_.pos[0].x_pos == snake_.pos[i].x_pos){
            game_over = 1;
            break;
                }
            }

    for(int i = 0; i<AMOUNT_OF_FOOD; i++){

        if(snake_.pos[0].y_pos == food_item[i].y && snake_.pos[0].x_pos == food_item[i].x && food_item[i].eaten == 0
            && snake_.len < MAX_SIZE){

            food_item[i].eaten = 1;
            food_remaining--;
            snake_.pos[snake_.len] = tail;
            snake_.len++;
        }
    }

    if(snake_.pos[0].y_pos == 0 || snake_.pos[0].x_pos == 0 || 
       snake_.pos[0].y_pos == ROWS - 1 || snake_.pos[0].x_pos == COLS - 1 ){   

            game_over = 1;
                }

}
