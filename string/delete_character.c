#include <stdio.h>

int main()
{
    char str[100];
    char ch;
    int i, j = 0;

    printf("Enter string: ");
    scanf("%s", str);

    printf("Enter character to delete: ");
    scanf(" %c", &ch);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ch)   // keep only characters not equal to ch
        {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0';   // end the string

    printf("Output: %s", str);

    return 0;
}
