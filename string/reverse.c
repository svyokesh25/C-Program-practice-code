#include <stdio.h>

int main() {
    char str[100];
    int length = 0, i;

    printf("Enter a string: ");
    scanf(" %s[^\n]", str);   // Read a line of text (with spaces)

    // Find string length
    while (str[length] != '\0') {
        length++;
    }
    
    printf("from 2: ");
    for (i = 2; str[i] != '\0'; i++) {
        printf("%c", str[i]);
    }
    
    
    printf("\nstart 3-end 2:");
    for (i = 2; i < length; i++) {
        printf("%c", str[i]);
    }
    for (i = 0; i < 2; i++) {
        printf("%c", str[i]);
    }

    printf("\nReversed string: ");
    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

   
    return 0;
}
