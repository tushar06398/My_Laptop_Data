// Program to calculate Compound Interest in C
#include <stdio.h>
#include <math.h> // Required for the pow() function

int main() {
    // Declare variables
    double principal, rate, time, n, amount, compoundInterest;

    // --- User Input ---

    // Get the principal amount
    printf("Enter the principal amount: ");
    scanf("%lf", &principal);

    // Get the annual interest rate (in percentage)
    printf("Enter the annual interest rate (e.g., 5 for 5%%): ");
    scanf("%lf", &rate);

    // Get the time period in years
    printf("Enter the time period in years: ");
    scanf("%lf", &time);
    
    // Get the number of times interest is compounded per year
    printf("Enter the number of times that interest is compounded per year (e.g., 1 for annually, 4 for quarterly, 12 for monthly): ");
    scanf("%lf", &n);

    // --- Calculation ---

    // Convert rate from percentage to decimal
    rate = rate / 100;

    // Calculate the total amount using the compound interest formula
    // A = P * (1 + r/n)^(n*t)
    amount = principal * pow((1 + rate / n), n * time);

    // Calculate the compound interest
    compoundInterest = amount - principal;

    // --- Output ---

    // Print the results, formatted to two decimal places
    printf("\n--- Calculation Results ---\n");
    printf("Principal Amount:   $%.2lf\n", principal);
    printf("Total Amount:       $%.2lf\n", amount);
    printf("Compound Interest:  $%.2lf\n", compoundInterest);

    return 0; // Indicate that the program executed successfully
}
