/*Program that print numbers from 1 to n replacing multiples of 3 with "Fizz", multiples of 5 with "Buzz", and multiples of both with "FizzBuzz" 
v0 - 30 November 2026
Ngubo Chumani*/

#include <stdio.h>

void fizzbuzz(int num){

    for (int i = 1; i<=num; ++i){
        int temp = i;

        if ( i%3 == 0 && i%5 == 0){
            printf("FizzBuzz "); 
        }
        else if ( i%3 == 0) {printf("Fizz "); }
        else if ( i%5 == 0) {printf("Buzz "); }
        else {printf("%d ",i);}
        
    }
}

int main(){
    fizzbuzz(15);
    return 0;
}