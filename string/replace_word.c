#include <stdio.h>

int main()
{
    char first[50], second[100], word[50];
    int i = 0, j, k, match;

    printf("First String: ");
    scanf("%s", first);

    printf("Replace Word: ");
    scanf("%s", word);

    printf("Second String: ");

    // read second string including spaces
    char ch;
    scanf("%c", &ch);   // clear newline

    for(i = 0; ; i++)
    {
        scanf("%c", &ch);

        if(ch == '\n')
            break;

        second[i] = ch;
    }
    second[i] = '\0';

    // check and print result
    i = 0;
    while(second[i] != '\0')
    {
        match = 1;

        for(j = 0; word[j] != '\0'; j++)
        {
            if(second[i + j] != word[j])
            {
                match = 0;
                break;
            }
        }

        if(match == 1 && (second[i + j] == ' ' || second[i + j] == '\0'))
        {
            for(k = 0; first[k] != '\0'; k++)
                printf("%c", first[k]);

            i = i + j;
        }
        else
        {
            printf("%c", second[i]);
            i++;
        }
    }

    return 0;
}
