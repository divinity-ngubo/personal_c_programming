#include <stdio.h>
#include <math.h>

void recursiveBsearch(int target, int start_index, int end_index, const int array[]);
void loopBsearch(int target, int start_index, int end_index, const int array[]);


//function that implements the binary search algorithm using recursion
void recursiveBsearch(int target, int start_index, int end_index, const int array[]){

    if(start_index>end_index){
        printf("The number is not in the array");
        return;
    }
    int mid_index = (int)floor(((start_index+end_index)/2.0));

    if(array[mid_index] == target){
        printf("The number %d is at position %d in the array", target, mid_index);
        return;
    }
    //the function is called recursively when these(two) conditions below are satisfied
    else if(array[mid_index]<target){
        recursiveBsearch(target, mid_index+1, end_index, array);   
    }
    else if (array[mid_index]>target){
        recursiveBsearch(target, start_index, mid_index-1, array);
    }
    
}

//function that implements the binary search algorithm using a while loop
void loopBsearch(int target, int start_index, int end_index, const int array[]){

    if(start_index>end_index){
        printf("The number is not in the array");
        return;
    }
    
    int mid_index = (int)floor(((start_index+end_index)/2.0)); 

    do{

    if(start_index>end_index){
        printf("The number is not in the array");
        break;
    }
    if(array[mid_index] == target){
        break;
    }
    else if(array[mid_index]<target){
        start_index = mid_index+1;          //updates start index to maintain the range shrink properties of this algo
        mid_index =  (int)floor(((start_index+end_index)/2.0));                         
    }
    else if (array[mid_index]>target){
        end_index = mid_index-1;            //updates end index to maintain the range shrink properties of this algo
        mid_index = (int)floor(((start_index+end_index)/2.0));
    }
    
    }while(array[mid_index] != target);

    printf("The number %d is at position %d in the array", target, mid_index);

    
}