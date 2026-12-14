/*
This program uses the Binary Search algorithm to find a given target element's index position  in a sorted array

(this search algo essentially shrinks the search range by half each iteration, depending on whether the midpoint
 value is greater than or less than the target, until it finds the target or runs out of elements to search.)

Chumani Ngubo 
15 Dec 2026 @01h06

v0 - 15 Dec 2026 @02h44 
COMPLETE!!!!!!!!!!!!!!!!
*/

#include "binary_search.h"

int main(){

    int array[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int arrElements = sizeof(array)/sizeof(array[0]);   // calculates the number of elements in the array
    int target;
    

    //user input
    printf("Please enter a number: \n");
    scanf(" %d", &target);

    /*recursiveBsearch(target, 0, arrElements-1, array);*/
    loopBsearch(target, 0, arrElements-1, array);
}