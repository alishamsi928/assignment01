//main2 program

#include <stdio.h>

int main(void) {
    int a,b,n;
    int first[5];
    int second[5];


    for(int i=0 ;i < 5 ;i++)
    {
     printf("Enter first array: ");
    scanf("%d", &first[i]);  
    }
    for(int i=0 ;i < 5 ;i++)
    {
     printf("Enter second array: ");
    scanf("%d", &second[i]);  
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%d", first[i]);
    }
    printf("\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d", second[i]);
    }
    
    

    return 0;
}