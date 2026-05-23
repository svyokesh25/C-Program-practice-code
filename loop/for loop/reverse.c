#include <stdio.h>

int main() {
    int n = 1234, rev = 0, rem;

    for(; n != 0; n = n / 10) {
        rem = n % 10;
        rev = rev * 10 + rem;
    }

    printf("Reverse = %d", rev);
    return 0;
}
