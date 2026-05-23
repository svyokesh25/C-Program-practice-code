#include <stdio.h>

int main()
{
    int n1, i;

    printf("Enter the size of Array1:");
    scanf("%d", &n1);

    int arr1[n1];
    printf("Enter values of Array1:\n");
    for (i = 0; i < n1; i++)
    {
        scanf("%d", &arr1[i]);
    }
    for (i = 0; i < n1; i++)
    {
        printf("%d ", arr1[i]);
    }
    return 0;
} 
