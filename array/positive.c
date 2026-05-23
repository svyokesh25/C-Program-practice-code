#include <stdio.h>
int main()
{
    int a[6] = {1, -2, 0, 5, -3, 0};

    printf("Positive: ");
    for (int i = 0; i < 6; i++)
        if (a[i] > 0)
            printf("%d ", a[i]);

    printf("\nNegative: ");
    for (int i = 0; i < 6; i++)
        if (a[i] < 0)
            printf("%d ", a[i]);

    printf("\nZeros: ");
    for (int i = 0; i < 6; i++)
        if (a[i] == 0)
            printf("%d ", a[i]);
            
    return 0;
}