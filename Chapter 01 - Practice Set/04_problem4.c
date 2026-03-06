#include <stdio.h>

int main() {

    // Question:
    // 4. Write a program to calculate simple interest for a set of values
    // representing principal, number of years and rate of interest.

    float principal, rate, years;   // Declare variables
    float simple_interest;          // Variable to store result

    // Take principal amount from user
    printf("Enter the principal amount: ");
    scanf("%f", &principal);

    // Take rate of interest from user
    printf("Enter the rate of interest (in percentage): ");
    scanf("%f", &rate);

    // Take number of years from user
    printf("Enter the number of years: ");
    scanf("%f", &years);

    // Formula for Simple Interest:
    // SI = (Principal × Rate × Time) / 100
    simple_interest = (principal * rate * years) / 100;

    // Display the result
    printf("Simple Interest = %.2f\n", simple_interest);
    printf("Simple Interest(full) = %f\n", simple_interest);

    return 0;   // Program ends successfully
}