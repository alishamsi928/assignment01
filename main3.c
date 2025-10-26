#include <stdio.h>
#include <stdlib.h>
#include "ArrayLib.h"

int main(){

    int size;

    printf("Size of array ");
    scanf("%d",&size);

    int* first=createArray(size);
    int* second=createArray(size);

    
    for(int i=0 ;i < size ;i++)
    {
     printf("Enter first array: ");
    scanf("%d", &first[i]);  
    }
    for(int i=0 ;i < size ;i++)
    {
     printf("Enter second array: ");
    scanf("%d", &second[i]);  
    }

    for (int i = 0; i < size; i++)
    {
        printf("%d", first[i]);
    }
    printf("\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d", second[i]);
    }

     free(first);
    free(second);
    return 0;

}