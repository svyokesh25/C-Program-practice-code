#include <stdio.h>

int factorial(int *n);   // declaration

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = factorial(&num);   

    printf("Factorial = %d", result);

    return 0;
}

int factorial(int *n)
{
    int fact = 1;

    for(int i = 1; i <= *n; i++)
    {
        fact = fact * i;
    }

    return fact;   
}