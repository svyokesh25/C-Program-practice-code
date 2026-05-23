#include <stdio.h>

int main()
{
    int n, rev = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &n);
    int num = n;


    for (; n != 0; n = n / 10)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
    }

    if (num == rev)
    {
        printf("Palindrome");
    }
    else
    {
        printf("not palindrome");
    }
    return 0;
}
