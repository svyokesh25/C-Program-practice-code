#include<stdio.h>
int factorial(int);
int main()
{
    int n,result;
    printf("enter no:");
    scanf("%d",&n);

    result=factorial(n);
    printf("factorial of %d is:%d",n,result);
    return 0;

}

int factorial(int num)
{
    int i,fact=1;
    for(i=1;i<=num;i++)
    {
        fact=fact*i;
    }
    return fact;
}