/*
Program that uses the Luhn Algorithm to check if a credit card number is valid
Chumani Ngubo
v0 - Dec 2026
v0.1 - 08 Dec 2026 @14h31
*/




#include "credit_val.h"


int main(){

    char user_input[20];
    int cmp1 = 0;
    int cmp2 = 0;

    //keeps prompting the user for input and performs the Luhn Checksum until the user terminates the program by typing 'DONE'
    do{
        puts("\nPlease enter your credit card number (Type DONE to exit): ");
        scanf(" %19s", user_input);             //user input limited to a 19 character string literal

        //compares the two strings and return either 0(if they're same) or a negative number(if different)
        cmp1 = strcmp(user_input, "DONE");      
        cmp2 = strcmp(user_input, "done");
        luhn_checksum(user_input);
        
    }while(cmp1 !=0  && cmp2 !=0 );         

    return 0;
}