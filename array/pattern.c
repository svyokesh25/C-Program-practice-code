#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3};

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j <= i; j++) {
            printf("%d ", arr[j]);
        }
        printf("\n");
    }
    return 0;
}
