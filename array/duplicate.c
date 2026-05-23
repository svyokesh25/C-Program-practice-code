#include <stdio.h>

int main() {
    int a[7] = {1, 1, 2, 3, 2, 4, 1};

    printf("Duplicate elements: ");

    for(int i = 0; i < 7; i++) {
        for(int j = i + 1; j < 7; j++) {
            if(a[i] == a[j]) {
                printf("%d ", a[i]);
                break;
            }
        }
    }

    return 0;
}
