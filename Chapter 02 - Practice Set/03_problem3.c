#include <stdio.h>

int main() {

    // Question:
    // 3. Write a program to check whether a number is divisible by 97 or not
    // without using any condition.

    int num;   // Variable to store the number

    printf("Enter a number: ");   // Ask user for input
    scanf("%d", &num);            // Read the number

    // Using modulus operator to find remainder
    int remainder = num % 97;

    // Print remainder
    printf("Remainder when divided by 97 = %d\n", remainder);

    // If remainder = 0 → number is divisible by 97
    // If remainder ≠ 0 → number is not divisible by 97

    return 0;   // Program ends successfully
}