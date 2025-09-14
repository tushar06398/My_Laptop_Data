#include <stdio.h>
#include <math.h> 

int main() {
    double principal, rate, time, n, amount, compoundInterest;


    printf("Enter the principal amount: ");
    scanf("%lf", &principal);

    printf("Enter the annual interest rate (e.g., 5 for 5%%): ");
    scanf("%lf", &rate);

    printf("Enter the time period in years: ");
    scanf("%lf", &time);
    
    printf("Enter the number of times that interest is compounded per year (e.g., 1 for annually, 4 for quarterly, 12 for monthly): ");
    scanf("%lf", &n);

    rate = rate / 100;

    // A = P * (1 + r/n)^(n*t)
    amount = principal * pow((1 + rate / n), n * time);

    compoundInterest = amount - principal;


    printf("\n--- Calculation Results ---\n");
    printf("Principal Amount:   $%.2lf\n", principal);
    printf("Total Amount:       $%.2lf\n", amount);
    printf("Compound Interest:  $%.2lf\n", compoundInterest);

    return 0; 
}

