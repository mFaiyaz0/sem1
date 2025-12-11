
#include <stdio.h>

int main() {
    int num;
    unsigned long long factorial = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    // Check if the input is negative
    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        // Calculate the factorial using a loop
        for (int i = 1; i <= num; ++i) {
            factorial *= i;
        }
        printf("The factorial of %d is %llu\n", num, factorial);
    }

    return 0;
}