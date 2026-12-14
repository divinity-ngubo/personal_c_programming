#include <stdio.h>
#include <string.h>
#include <ctype.h>

void cipher(){

    int len, key, choice;
    char str[100] = "";
    printf("=============================================================");
    printf("\n\tWELCOME TO THE CHUMANI CAESAR CIPHER PROGRAM\n");
    printf("=============================================================");

    while(choice!=1 || choice!=2){

        //user input
        printf("\n\nMenu:\n     1.Encrypt\n     2.Decrypt\n     3.Quit\n");
        printf("Enter option: ");
        scanf(" %d", &choice);

        if(choice!=1 && choice!=2){
            break;
        }
        //de(/en)cryption
        else{
            printf("Please enter the key: ");
            scanf(" %d", &key);

            //user input
            printf("Please enter the sentence you would like to %s: ", choice<2 ? "encrypt": "decrypt");
            scanf(" %s", str);

            int len = strlen(str);
            
            for(int i=0; i<len ; i++){
                //shifting (alphabets only) by number of positions specified by the key
                if(isalpha(str[i])){
                    //char temp = str[i];
                    str[i] = str[i] + key;}
            }
        }
    printf("The %s is sentence is: %s", choice<2 ? "encrypted":"decrypted", str);

    }

    return;
}