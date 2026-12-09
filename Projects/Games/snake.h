#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define ROWS 10
#define COLS 20
#define MAX_SIZE 200

int x_pos = 5, y_pos = 10;

void gameboard(int rows, int cols);
void movement(int x, int y);
void keyboard(char key);

typedef struct{
    char head;
    char tail; 
}snake_part;

typedef struct{
   snake_part snakeParts[10];  
   int x_pos, y_pos; 
}snake;

void gameboard(int rows, int cols){

    char board[ROWS][COLS];

    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            //creates the border of the board
            if (i == 0 || i == (rows-1) || j == 0 || j == (cols-1)){
                board[i][j] = '*';
                }
            //empty space of the board where gameplay occurs
            else{
                board[i][j] = ' ';
            }
        }
        }

    board[x_pos-1][y_pos-1] = '@'; 

    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            printf("%c", board[i][j]);
            }
        printf("\n");
        }
        }

void keyboard(char key){

    key = toupper(key);
    
    switch (key) {
        case 'W': movement(0, 1);  break;
        case 'S': movement(0, -1); break;
        case 'A': movement(-1, 0); break;
        case 'D': movement(1, 0);  break;
    }
}
void movement(int x, int y){

    //static keyword to enable the variables to retain their values even after function has returned
    static int x_change = 0, y_change = 0;   
    
    x_change += x; 
    y_change+=y ;
    printf("%d\n", y_change);
}