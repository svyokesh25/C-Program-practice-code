#include <stdio.h>

int main() {

    char str[100];
    char ch;
    int i;

    printf("Enter sentence: ");

    for(i = 0; i < 100; i++) {

        scanf("%c", &ch);      // read one character

        if(ch != '\n')         // logical operator
        {
            str[i] = ch;       // store character (including space)
        }
        else
        {
            break;            // stop when Enter is pressed
        }
    }

    str[i] = '\0';             // end the string

    printf("You entered: %s", str);

    return 0;
}
