#include <stdio.h>

int main() {
    int arr[7] = {1, 2, 3, 2, 4, 1, 1};
    int count;

    printf("Numbers occurring only once: ");

    for(int i = 0; i < 7; i++) {
        count = 0;

        for(int j = 0; j < 7; j++) {
            if(arr[i] == arr[j]) {
                count++;
            }
        }

        if(count == 1) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}