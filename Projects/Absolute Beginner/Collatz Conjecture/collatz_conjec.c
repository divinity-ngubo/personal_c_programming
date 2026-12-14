/*Program that repeatedly applies the Collatz rules to a given integer value n until it reaches 1 
printing every intermediate value and iteration count, where:
even: n = n/2
odd: n = 3n + 1

v0 - 30 Nov 2025 @01h03
Ngubo Chumani 
 */

#include <stdio.h>

void collatz(int num){

    int i = 0;
    printf("%d  ", num);

    while(num!=1){

    if (num%2 == 0 ){
        num/=2;
        printf("%d  ", num);
    }
    else{
        num = 3*num + 1;
        printf("%d  ", num);}
    
    ++i;
    }
    printf("\nThere were %d iterations",i);
}

int main(){
    collatz(27);
    return 0;
}