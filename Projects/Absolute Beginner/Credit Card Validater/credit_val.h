#include <string.h>
#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>



//Luhn algorithm that checks the validity of a credit card using 2,1,2,1... weight pattern, where if the weighted sum 
//end in a zero, the credit card number is valid
void luhn_checksum(char* str){
    
    int total = 0, length = strlen(str);

    //compares the two strings and return either 0(if they're same) or a negative number(if different)
    int cmp1 = strcmp(str, "DONE");      
    int cmp2 = strcmp(str, "done");

    for (int i=0; i<length; i++){

        int num = str[i] - '0';                    //converts a character to an integer

        //checks if element is not a digit
        if (!isdigit(str[i])){

            if (cmp1 == 0  || cmp2 == 0){
                printf("Thank you for using Chumani's Credit Card Validater. Goodbye :)\n");
                exit(1);
            }
            else{
                printf("This is an invalid input, please enter numbers only.\n");
                return;
              }
        }
        if ((length - i - 1)%2 == 1){                       //checks if the position is an odd number distance away from the rightmost number's position 

            int digit = num*2;

            if(digit > 9){                          
                int sum = (digit/10) + (digit%10);    //splits a number(above 9) into it's individual digits and the adds them
                total += sum;
            }
             else{ total += (num*2); }
                
        }
        else{ total += (num*1); }
        
    }
    

    if (total%10 == 0){ 
        printf("The credit card number %s is valid!\n",str);      //prints only if the total ends with zero (i.e. divisible by 10)
    }
    else {
        printf("The credit card number %s is invalid. Please try again.\n",str);
    }

}