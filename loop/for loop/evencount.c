#include <stdio.h>

int main() {
    int i, count = 0;
    for(i = 1; i <= 50; i++) {
        if(i % 2 == 0)
            count++;
    }
    printf("Count = %d", count);
    return 0;
}
