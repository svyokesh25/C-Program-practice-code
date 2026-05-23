#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "hello";
    int i;
    char start_index = str[0];   // store first character

    for(i = 1; i < strlen(str); i++)
    {
        printf("%c", str[i]);   // print from second character
    }

    printf("%c", start_index);  // print first character at last

    return 0;
}