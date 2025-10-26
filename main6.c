//swap without temp var

#include <stdio.h>
#include <stdlib.h>
#include "ArrayLib.h"
//swap method
int main()
{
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
    
    SwaparrWoTemp(first,second,size);
    printIntArray(first,size);
    printIntArray(second,size);



}