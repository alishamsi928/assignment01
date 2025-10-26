//main program

#include <stdio.h>

int main(void) {
    int a,b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number");
    scanf("%d", &b);

    int sum = a + b;

    printf("The sum of %d and %d is %d\n",a,b,sum);

    return 0;
}