#include <stdio.h>

int main() {
    int num, odd_sum = 0, digit;
    printf ("enter any number");
    scanf("%d",&num);

    while (num > 0) {
        digit = num % 10;       // Get the last digit
        if (digit % 2 != 0) {   // Check if the digit is odd
            odd_sum =odd_sum+digit;
        }
        num = num / 10;         // Remove the last digit
    }

    printf("Sum of odd digits: %d\n", odd_sum);  // Output: 16
    return 0;
}
