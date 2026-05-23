#include <stdio.h>

int main() {
    int arr[7] = {1, 2, 3, 2, 4, 1, 1};
    int count;

    for(int i = 0; i < 7; i++) {
        count = 0;

        // Check if already counted before
        int alreadyCounted = 0;
        for(int k = 0; k < i; k++) {
            if(arr[i] == arr[k]) {
                alreadyCounted = 1;
                break;
            }
        }

        if(alreadyCounted == 1)
            continue;

        // Count occurrences
        for(int j = 0; j < 7; j++) {
            if(arr[i] == arr[j]) {
                count++;
            }
        }

        printf("%d occurred %d times\n", arr[i], count);
    }

    return 0;
}