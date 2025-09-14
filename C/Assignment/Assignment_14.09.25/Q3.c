// C program to create a simple calculator that performs basic arithmetic operations.
#include <stdio.h>

int main() {
    // 'op' stores the operator (+, -, *, /) entered by the user.
    char op;
    // 'num1' and 'num2' store the two numbers (operands).
    // Using double allows for floating-point (decimal) calculations.
    double num1, num2;

    // --- User Input for Operator ---
    printf("Enter an operator (+, -, *, /): ");
    // Note the space before %c to consume any leading whitespace/newline
    // characters left from previous inputs, which can cause issues.
    scanf(" %c", &op);

    // --- User Input for Operands ---
    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);

    printf("\n--- Result ---\n");

    // The switch statement checks the value of the 'op' variable.
    switch (op) {
        // If the user entered '+'
        case '+':
            // It calculates and prints the sum.
            // %.2lf formats the output to two decimal places.
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
            break; // Exit the switch statement.

        // If the user entered '-'
        case '-':
            // It calculates and prints the difference.
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
            break;

        // If the user entered '*'
        case '*':
            // It calculates and prints the product.
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
            break;

        // If the user entered '/'
        case '/':
            // Division requires a special check to prevent an error.
            // Check if the second number (the divisor) is zero.
            if (num2 != 0.0) {
                // If it's not zero, perform the division.
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
            } else {
                // If the divisor is zero, print an error message.
                printf("Error! Division by zero is not allowed.\n");
            }
            break;

        // If the operator doesn't match any of the cases (+, -, *, /)
        default:
            // It informs the user that the operator is invalid.
            printf("Error! Operator is not correct.\n");
            break;
    }

    return 0; // Indicate successful execution.
}

