#include<stdio.h>
int swap(int,int);
int main()
{
    int x=5,y=10;
    swap(x,y);
    
}

int swap(int a,int b)
{
    int temp=a;
    a=b; 
    b=temp;
    printf("x=%d y=%d",a,b);
    return 0;

}