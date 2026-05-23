#include<stdio.h>
int add();
int main(){
    int c;
    c=add();
    printf("%d",c);
    
    
    return 0;
}

int add(){
    int x=5,y=6;
    int z=x+y;
    
    return z;
}