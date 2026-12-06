#include <string.h>
#include <stdio.h>
#include <math.h>
#include <ctype.h>

void toHexadecimal(int num);
void toBinary(int num);
void str_reverse(char* str);
int toDecimal(char *str, char base);


void str_reverse(char* str){

    int length = strlen(str);

    for(int i=0; i< (length/2) ; i++){
        char temp = str[length - 1 - i]; 
        str[length - 1 - i] = str[i];
        str[i] = temp;
    }
    printf("0b%s\n", str);
}

void toBinary(int num){

    char binary[33] = "";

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
    printf("0b%s\n", binary);
}

void toHexadecimal(int num){

    char hexadeci[33] = "";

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
    printf("0X%s\n", hexadeci);
}

int toDecimal(char* str, char base){

    int length = strlen(str), total = 0, digit;
    char deci[33] = ""; 
    base = toupper(base);

    for(int i=0; i< (length/2) ; i++){
        char temp = str[length - 1 - i]; 
        str[length - 1 - i] = str[i];
        str[i] = temp;
    }

    for(int i = 0; i<length; i++){

        if (base == 'B'){
            if(str[i] == '1') {total += (pow(2, i)*1);}
            else {total += (pow(2, i)*0);}
        }
        else{
            if(isalpha(str[i])){

            }
            else{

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
                toHexadecimal(val);
            }
            else{
                val;
            }
            break;
        case('D'):
            if (to == 'B'){
               toBinary(val);
            }
            else{
                toHexadecimal(val);
            }            
            break;
        case('H'):
            if (to == 'B'){
                toBinary(val);
            }
            else{
                val;
            }            
            break;
    }
}