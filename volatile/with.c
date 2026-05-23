#include <stdio.h>


int main()
{
    printf("Program started\n");

    // change flag
    volatile int flag = 0;

    flag = 1;

    while(flag == 0)
    {
        // waiting
    }

    printf("Flag value is: %d\n", flag);

    return 0;
}