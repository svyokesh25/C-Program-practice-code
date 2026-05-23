#include <stdio.h>

int main() {
    int n, count = 0;

    for(n=1234; n != 0; n = n / 10) {
        count++;
    }

    printf("Digits = %d", count);
    return 0;
}
