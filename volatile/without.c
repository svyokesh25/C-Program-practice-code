#include <stdio.h>

int flag = 0;

int main()
{
    printf("Program started\n");

    // change flag
    flag = 1;

    while(flag == 0)
    {
        // waiting
    }

    printf("Flag value is: %d\n", flag);

    return 0;
}