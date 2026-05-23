#include <stdio.h>

int main() {
    int n1, n2, i, j, temp;

    printf("Enter the size of Array1:\n");
    scanf("%d", &n1);

    int arr1[n1];
    printf("Enter values of Array1:\n");
    for(i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter the size of Array2:\n");
    scanf("%d", &n2);

    int arr2[n2];
    printf("Enter values of Array2:\n");
    for(i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    int merge[n1 + n2];

    // Merge arrays
    for(i = 0; i < n1; i++) {
        merge[i] = arr1[i];
    }
    for(i = 0; i < n2; i++) {
        merge[n1 + i] = arr2[i];
    }

    // Sort merged array (ascending)
    for(i = 0; i < n1 + n2; i++) {
        for(j = i + 1; j < n1 + n2; j++) {
            if(merge[i] > merge[j]) {
                temp = merge[i];
                merge[i] = merge[j];
                merge[j] = temp;
            }
        }
    }

    printf("Result is:\n");
    for(i = 0; i < n1 + n2; i++) {
        printf("%d ", merge[i]);
    }

    return 0;
}
