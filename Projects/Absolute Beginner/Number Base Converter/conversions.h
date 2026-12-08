#include <string.h>
#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>


char* toHexadecimal(int num);
char* toBinary(int num);
//void str_reverse(char* str);
int toDecimal(char *str, char base);


/*void str_reverse(char* str){

    int length = strlen(str);

    for(int i=0; i< (length/2) ; i++){
        char temp = str[length - 1 - i]; 
        str[length - 1 - i] = str[i];
        str[i] = temp;
    }
    printf("0b%s\n", str);
}*/

char* toBinary(int num){

    static char binary[33] = "";

    while(num!=0){

        if(num%2 == 0){strcat(binary, "0");}
        else {strcat(binary, "1");}
        num /= 2;
    }
    int length = strlen(binary);

    for(int i=0; i< (length/2) ; i++){
        char temp = binary[length - 1 - i]; 
        binary[length - 1 - i] = binary[i];
        binary[i] = temp;
    }
    return binary;
}

char* toHexadecimal(int num){

    static char hexadeci[33] = "";

    while(num!=0){

        int rem = num%16;
        char rem_chr = (char)(rem + '0');

        if(rem<10){
            char t_arr[] = {rem_chr, '\0'};
            strcat(hexadeci, t_arr);
        }
        else{
            if (rem==10){strcat(hexadeci, "A");}
            else if (rem==11){strcat(hexadeci, "B");}
            else if (rem==12){strcat(hexadeci, "C");}
            else if (rem==13){strcat(hexadeci, "D");}
            else if (rem==14){strcat(hexadeci, "E");}
            else {strcat(hexadeci, "F");} 
        }
        num /= 16;}

    int length = strlen(hexadeci);

    for(int i=0; i< (length/2) ; i++){
        char temp = hexadeci[length - 1 - i]; 
        hexadeci[length - 1 - i] = hexadeci[i];
        hexadeci[i] = temp;
    }
    return hexadeci;
}

int toDecimal(char* str, char base){

    int length = strlen(str), total = 0, digit;
    //char deci[33] = ""; 
    base = toupper(base);

    /*for(int i=0; i< (length/2) ; i++){
        char temp = str[length - 1 - i]; 
        str[length - 1 - i] = str[i];
        str[i] = temp;
    }*/

    if(base == 'D'){
            return atoi(str);
        }

    for(int i = 0; i<length; i++){

        if (base == 'B'){
            int n = length - 1 - i;
            total += (pow(2, n)* (str[i] - '0'));
        }

        else if (base == 'H'){
            if(isalpha(str[i])){
                digit = toupper(str[i]) - 'A' + 10;
                total = total * 16 + digit;
            }
            else{
                char temp[2] = {str[i], '\0'};
                digit = atoi(temp);
                total = total * 16 + digit;
            }
        }
        }

    return total;
    }


void conversion(char frm, char to, char* value){

    frm = toupper(frm);
    to = toupper(to);
    int val = toDecimal(value, frm);

    switch(frm){
        case('B'):
            if (to == 'H'){
                printf("The conversion of %s from '%c' to '%c' is  %s\n", value, frm, to,toHexadecimal(val));
            }
            else{
                printf("The conversion of %s from '%c' to '%c' is %d\n", value, frm, to, val);
                
            }
            break;
        case('D'):
            if (to == 'B'){
               printf("The conversion of %s from '%c' to '%c' is  %s\n", value, frm, to, toBinary(val));
            }
            else{
                printf("The conversion of %s from '%c' to '%c' is  %s\n", value, frm, to,toHexadecimal(val));
            }            
            break;
        case('H'):
            if (to == 'B'){
                printf("The conversion of %s from '%c' to '%c' is %s\n", value, frm, to, toBinary(val));
            }
            else{
                printf("The conversion of %s from '%c' to '%c' is %d\n", value, frm, to, val);
            }            
            break;


    }
}