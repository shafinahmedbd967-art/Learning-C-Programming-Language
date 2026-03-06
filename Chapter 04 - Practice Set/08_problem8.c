#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET

    Q8: Write a program to calculate the factorial of a given number
    using a for loop.

    Factorial Formula:
    n! = n × (n-1) × (n-2) × ... × 1
    Example:
    5! = 5 × 4 × 3 × 2 × 1 = 120
    0!=1
    */

    int n;
    int factorial = 1;   // Variable to store factorial result

    // Ask the user to enter a number
    printf("Enter a number: ");
    scanf("%d", &n);

    // for loop to calculate factorial
    for(int i = 1; i <= n; i++){
        factorial = factorial * i;   // Multiply factorial with current number
    }

    // Print the result
    printf("Factorial of %d is %d\n", n, factorial);

    return 0;   // End of program
}