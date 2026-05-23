#include <stdio.h>

int main() {
    int i, j;

    for(i = 3; i <= 3; i++) {          
        for(j = 1; j <= 10; j++) {     
            printf("%d x %d = %d\n", i, j, i * j);
        }
        printf("\n");
    }
    return 0;
}
