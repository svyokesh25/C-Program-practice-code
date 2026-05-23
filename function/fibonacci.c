#include <stdio.h>

int fibanocci(int);

int main() {
    int n = 8;
    fibanocci(n);
    return 0;
}

int fibanocci(int n) {
    int a = 0, b = 1, c;

    printf("Fibonacci Series:\n");

    for(int i = 1; i <= n; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
