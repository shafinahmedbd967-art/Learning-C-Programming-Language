#include <stdio.h>

// Function prototype
int sum(int n);

// Function definition using recursion
int sum(int n)
{
    // Base condition
    // If n = 1, return 1
    if(n == 1){
        return 1;
    }

    // sum_natural(n) = 1 + 2 + 3 + 4 + 5 + ... n-1 + n;
    // sum_natural(n) = sum(n-1) + n;
    // Recursive case
    // sum(n) = n + sum(n-1)
    return n + sum(n-1);
}

int main()
{
    int n;

    // Take input from user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Call the recursive function
    printf("Sum of first %d natural numbers = %d\n", n, sum(n));

    return 0;
}