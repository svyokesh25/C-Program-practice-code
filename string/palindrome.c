#include <stdio.h>

int main()
{

    char str[100];
    char ch;
    int i;

    printf("Enter sentence: ");

    for (i = 0; i < 100; i++)
    {

        scanf("%c", &ch);

        if (ch != '\n')
        { 
            str[i] = ch;
        }
        else
        {
            break;
        }
    }
    str[i]='\0';
       int len = 0;
    while (str[len] != '\0')
        len++;

        
    int startindex = 0;
    int endindex = len - 1;

    while (startindex <= endindex)

    {
        if (str[startindex] != str[endindex])
        {
            break;
        }
        startindex++;
        endindex--;
    }

    if (startindex >= endindex)
    {
        printf("palindrome");
    }
    else
    {
        printf("Not palindrome");
    }

    return 0;
}
