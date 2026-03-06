#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET

    Q9: Repeat program 8 (factorial of a number)
    using a while loop.
    */

    int n;
    int i = 1;
    int factorial = 1;   // Variable to store factorial result

    // Ask the user to enter a number
    printf("Enter a number: ");
    scanf("%d", &n);

    // while loop to calculate factorial
    while(i <= n){
        factorial = factorial * i;   // Multiply factorial with current number
        i++;                         // Increase i by 1
    }

    // Print the factorial result
    printf("Factorial of %d is %d\n", n, factorial);

    return 0;   // End of program
}