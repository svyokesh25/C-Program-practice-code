#include <stdio.h>

int max(int, int);
int min(int, int);

int main()
{
    int a = 10, b = 20;

    printf("Maximum = %d\n", max(a, b));
    printf("Minimum = %d", min(a, b));

    return 0;
}

int max(int x, int y)
{
    if (x > y)
        return x;
    else
        return y;
}

int min(int x, int y)
{
    if (x < y)
        return x;
    else
        return y;
}
