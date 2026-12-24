#include <stdio.h>
#include <string.h>
#include <ctype.h>

void cipher(){

    int len, key, choice;
    char str[100] = "";
    printf("=============================================================");
    printf("\n\tWELCOME TO THE CHUMANI CAESAR CIPHER PROGRAM\n");
    printf("=============================================================");

    while(1){

        //user input
        printf("\n\nMenu:\n     1.Encrypt\n     2.Decrypt\n     3.Quit\n");
        printf("Enter option: ");
        scanf(" %d", &choice);

        if(choice == 3){
            printf("Goodbye! :)");
            break;
        }
        else if(choice!=1 && choice!=2){
            printf("Invalid Input.");
        }
        //de(/en)cryption
        else{
            //user input
            printf("Please enter the sentence you would like to %s: ", choice<2 ? "encrypt": "decrypt");
            scanf(" %s", str);

            printf("Please enter the key: ");
            scanf(" %d", &key);

            int len = strlen(str);
            
            for(int i=0; i<len ; i++){
                //shifting (alphabets only) by number of positions specified by the key
                if(isalpha(str[i])){
                    //char temp = str[i];
                    if(choice == 1){ str[i] = str[i] + key; }
                    if(choice==2) {str[i] = str[i] - key; }
            }
        }
        printf("The %s is sentence is: %s", choice<2 ? "encrypted":"decrypted", str);
        }

    }

    return;
}