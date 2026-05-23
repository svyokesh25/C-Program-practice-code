#include<stdio.h>
int add(int,int);
int main(){
    int a=5,b=6;
    add(a,b);
    
    
    return 0;
}

int add(int x,int y){
    int z=x+y;
    printf("%d",z);
    return z;
}