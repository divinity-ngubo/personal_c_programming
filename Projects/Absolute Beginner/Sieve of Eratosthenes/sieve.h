#include <stdio.h>
#include <math.h>

void sieve(int n);

void sieve(int n){
     //this is to ensure we have an array that can store up to n
     //(not n-1 i.e n=15 means prime[15] == some_val, will be within bounds )
    n += 1; 
    int prime[n];

    //assume all numbers(up to n) are prime thus set them to 1
    for(int i = 0; i < n; i++){
        prime[i] = 1;
    }

    prime[0] = prime[1] = 0;    //0 and 1 aren't prime thus set to 0

    //nested for loops running the Sieve of Erastosthenes algo
    for(int i = 2; i <= (int)sqrt(n); i++){
        //for every prime number, set its integer multiples (up to n) to zero
        if(prime[i] == 1){
            for(int j = i; i*j < n; j++){
                prime[i*j] = 0;
            }
        }
    }
    //displays prime numbers on terminal
    for(int i = 0; i < n ; i++){
        if(prime[i] != 0){
            printf("%d ", i);
        }
    }
}


