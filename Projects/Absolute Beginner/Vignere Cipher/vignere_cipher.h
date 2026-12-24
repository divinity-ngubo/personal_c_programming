#include <stdlib.h>
#include <ctype.h>
#include <stdio.h>

#define ROWS 27 
#define COLS 27

void alpha_matrix();
void vignere();


//function that creates the Matrix of Alphabets 
//to be used in the cipher
void alpha_matrix(){

    char matrix[ROWS][COLS] = {};


    for(int row=0; row<ROWS; row++){
        for(int col=0; col<COLS; col++){

            if(row == 0 && col == 0){   //set top left corner to empty space/char
                matrix[0][0] = ' ';
            }
            else if(row == 0 && col == 1 || row == 1 && col == 0 || row == 1 && col == 1){//set first next to (right/below) the empty cell to be 'A'
                matrix[row][col] = 'A';
            }
            //essentially ensures the col below empty space(a.k.a col 0) and the
            //coln next to it (a.k.a col 1 starting in row 1) are duplicates
            else if(col == 0 || col == 1){
                matrix[row][col] = matrix[row - 1][col] + 1;
            }
            else if(matrix[row][col-1] == 'Z'){  //set cells preceded by 'Z' to 'A'
                matrix[row][col] = 'A';
                }
            else{
                matrix[row][col] = matrix[row][col-1] + 1;
            }
        }
    }

    //displays matrix on the terminal
    for(int row=0; row<ROWS; row++){
        for(int col=0; col<COLS; col++){
            printf("%c ", matrix[row][col]);
        }
        printf("\n");
    }
}
