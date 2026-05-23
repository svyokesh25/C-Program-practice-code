#include <stdio.h>

int maxmin(int arr[], int n, int *max, int *min);

int main()
{
    int arr[5] = {12, 45, 7, 23, 89};
    int maximum, minimum;

    maxmin(arr, 5, &maximum, &minimum);

    printf("Maximum = %d\n", maximum);
    printf("Minimum = %d\n", minimum);

    return 0;
}

int maxmin(int arr[], int n, int *max, int *min)
{
    *max = arr[0];
    *min = arr[0];

    for(int i = 1; i < n; i++)
    {
        if(arr[i] > *max)
            *max = arr[i];

        if(arr[i] < *min)
            *min = arr[i];
    }

    return 0;   // because return type is int
}