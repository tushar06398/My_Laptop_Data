// C program to find the factorial of a non-negative integer.
#include <stdio.h>

int main() {
    // 'num' will store the number entered by the user.
    int num;
    // 'factorial' will store the calculated result.
    // We use 'unsigned long long' because factorials grow very quickly
    // and can easily exceed the capacity of a standard 'int' or even 'long'.
    // This type can hold larger values.
    unsigned long long factorial = 1;

    // --- User Input ---
    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    // --- Factorial Logic ---

    // Factorial is not defined for negative numbers.
    // So, we check if the input is negative.
    if (num < 0) {
        printf("Error! Factorial of a negative number doesn't exist.\n");
    }
    else {
        // The factorial of 0 is 1. The loop below also handles this correctly
        // since it won't execute if num is 0, and 'factorial' is already initialized to 1.

        // Loop from 1 up to the number entered by the user.
        for (int i = 1; i <= num; ++i) {
            // In each iteration, multiply the current factorial value by the loop counter.
            // Example for 5!:
            // 1st iteration: factorial = 1 * 1 = 1
            // 2nd iteration: factorial = 1 * 2 = 2
            // 3rd iteration: factorial = 2 * 3 = 6
            // 4th iteration: factorial = 6 * 4 = 24
            // 5th iteration: factorial = 24 * 5 = 120
            factorial *= i;
        }

        // --- Output ---
        // %d is for the integer 'num'
        // %llu is the format specifier for 'unsigned long long'
        printf("Factorial of %d = %llu\n", num, factorial);
    }

    return 0; // Indicate successful execution.
}

