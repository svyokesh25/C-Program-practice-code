#include <stdio.h>

int prime(int);

int main() {
    int n = 7;
    int result;

    result = prime(n);

    if(result == 1)
        printf("Prime Number");
    else
        printf("Not Prime");

    return 0;
}

int prime(int n) {
    int count = 0;

    for(int i = 1; i <= n; i++) {
        if(n % i == 0)
            count++;
    }

    if(count == 2)
        return 1;
    else
        return 0;
}
