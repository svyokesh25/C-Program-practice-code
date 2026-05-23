#include<stdio.h>

int add();

int main(){
    int c;

    c = add();

   

    return 0;
}

int add(){
    int x = 5, y = 6;
    int z = x + y;
    printf("%d", z);

    return z;
}
