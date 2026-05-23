#include <stdio.h>

int palindrome(int *n);

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = palindrome(&num);   // pass address

    if(result == 1)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}

int palindrome(int *n)
{
    int original = *n;
    int reverse = 0, remainder;

    while(*n != 0)
    {
        remainder = *n % 10;
        reverse = reverse * 10 + remainder;
        *n = *n / 10;
    }

    if(original == reverse)
        return 1;
    else
        return 0;
}