#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int key, found = 0;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for(int i = 0; i < 5; i++) {
        if(a[i] == key) {
            printf("Element found at index %d\n", i);
            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("Element not found\n");
    }

    return 0;
}
