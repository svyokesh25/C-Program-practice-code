#include <stdio.h>
int fibonacci(int*);


int main()
{
    int num;

    printf("Enter number of terms: ");
    scanf("%d", &num);

    fibonacci(&num);   // pass address

    return 0;
}

int fibonacci(int *n)
{
    int a = 0, b = 1, c;

    for(int i = 1; i <= *n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}

