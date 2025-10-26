//function for arrays
#include <stdio.h>
#include <stdlib.h>
#include "ArrayLib.h"

int* createArray(int size){
    
    int* arr=(int*)malloc(size * sizeof(int));

    if (arr== NULL){
        printf("Memory allocation failed! \n");
        exit(1);
    }
    return arr;

}
void printIntArray(int* arr, int size)
{

    for (int i = 0; i < size; i++)
    {
        printf("[");
        printf("%d:%d",i,arr[i]);
        printf("]");
        printf(" , ");
        // if (i < size - 1) {
          //  printf(",");
       
    }
}
void Swaparr(int* arr1,int* arr2,int size)
{
    for (int i = 0; i < size; i++)
    {
        swapInt(&arr1[i],&arr2[i]);
    }
    

}

void swapInt(int* a,int* b)
{
    int temp= *a;
    *a = *b;
    *b = temp;

}
void swapWoInt(int* a,int* b)
{
    *a=*a + *b;
    *b= *a - *b;
    *a= *a - *b;
}
void SwaparrWoTemp(int* arr1,int* arr2,int size)
{

   for (int i = 0; i < size; i++)
    {
        swapWoInt(&arr1[i],&arr2[i]);
    }
    

}

    
    


