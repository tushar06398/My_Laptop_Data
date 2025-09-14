#include <stdio.h>

int main() {
    // Declare three variables to store the numbers.
    // Using double allows the user to enter decimal numbers as well.
    double num1, num2, num3;

    // --- User Input ---
    printf("Enter three different numbers: \n");

    // Prompt for and read the first number
    printf("Number 1: ");
    scanf("%lf", &num1);

    // Prompt for and read the second number
    printf("Number 2: ");
    scanf("%lf", &num2);

    // Prompt for and read the third number
    printf("Number 3: ");
    scanf("%lf", &num3);

    // --- Logic to Find the Largest Number ---

    // Check if num1 is the largest.
    // The condition checks if num1 is greater than or equal to both num2 and num3.
    if (num1 >= num2 && num1 >= num3) {
        // If the condition is true, print that num1 is the largest.
        // %.2lf is used to format the output to two decimal places.
        printf("\nThe largest number is: %.2lf\n", num1);
    }
    // If num1 is not the largest, check if num2 is the largest.
    // The condition checks if num2 is greater than or equal to both num1 and num3.
    else if (num2 >= num1 && num2 >= num3) {
        // If the condition is true, print that num2 is the largest.
        printf("\nThe largest number is: %.2lf\n", num2);
    }
    // If neither num1 nor num2 is the largest, then num3 must be the largest.
    else {
        // Print that num3 is the largest.
        printf("\nThe largest number is: %.2lf\n", num3);
    }

    return 0; // Indicate that the program executed successfully
}

