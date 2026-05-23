#include <stdio.h>

int main() {
    int num = 153;      // You can change this number
    int originalNum = num;
    int sum = 0;

    while(num != 0) {
        int digit = num % 10;   // Get last digit
        sum += digit * digit * digit;  // Cube the digit
        num = num / 10;         // Remove last digit
    }

    if(sum == originalNum) {
        printf("%d is an Armstrong number.\n", originalNum);
    } else {
        printf("%d is not an Armstrong number.\n", originalNum);
    }

    return 0;
}
