#include<stdio.h>
int add(int,int);
int main(){
    int a=5,b=6,c;
    c=add(a,b);
    printf("%d",c);
    return 0;
}

int add(int x,int y){
    int z=x+y;
    return z;
}


