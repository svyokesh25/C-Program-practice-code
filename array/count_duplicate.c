#include <stdio.h>

int main() {
    int arr[7] = {1, 2, 3, 2, 4, 1, 1};
    int count = 0;

    for(int i = 0; i < 7; i++) {
        for(int j = i + 1; j < 7; j++) {
            if(arr[i] == arr[j]) {
                count++;
                break;
            }
        }
    }

    printf("Duplicate count = %d", count);
    return 0;
}
