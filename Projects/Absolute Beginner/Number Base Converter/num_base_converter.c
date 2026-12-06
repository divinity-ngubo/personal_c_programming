/*
Program that converts a decimal user input into binary/decimal as specified by user selection
Chumani Ngubo
v0 - 04 Oct 2026 @22h24 
v0.1 - 03 Dec 2026 @17h36
*/

#include "conversions.h"

int main(){

    char unit_frm, unit_to, value[33] = "";
    char car[] = "10";

    printf("Please enter a unit to convert from (H - for hexadecimal, D - for decimal, B - for binary): ");
    scanf(" %c", &unit_frm);
    printf("\nPlease enter a unit to convert to (H - for hexadecimal, D - for decimal, B - for binary): ");
    scanf(" %c", &unit_to);
    printf("\nPlease enter the value you want to convert: ");
    scanf(" %s", value);

    printf("%d",toDecimal(car));

    conversion(unit_frm, unit_to, car);
    return 0;
}