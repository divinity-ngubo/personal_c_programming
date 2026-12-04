#include <string.h>
#include <stdio.h>
#include <math.h>
#include <ctype.h>




void luhn_checksum(void){
    
    char n[3] = "12";
    int total = 0;

    for (int i=0; i<strlen(n); i++){

        int num = n[i] - '0';

        if (i == 0 || i%2 == 0){

            int digit = num*2;

            if(digit > 9){
                int sum = (digit/10) + (digit%10);
                total += sum;
            }
            else{ total += (num*2); }
                
        }
        else{ total += (num*1); }
        
    }

}