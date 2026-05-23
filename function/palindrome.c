#include<stdio.h>
int palindrome(int);
int main()
{
    int num,result;
    printf("Enter number:");
    scanf("%d",&num);

    result=palindrome(num);
    
    if(result==1)
    {
        printf("palindrome");
    }
    else
    {
        printf("not palindrome");
    }

}

int palindrome(int n)
{
    int orginal=n;
    int rev=0,rem;

    while(n!=0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n=n/10; 
    }

    if (orginal==rev)
    {
        return 1;
    }
    else{
        return 0;
    }
    
}


