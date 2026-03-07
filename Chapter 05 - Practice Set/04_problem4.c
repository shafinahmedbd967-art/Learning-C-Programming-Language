#include <stdio.h>

// Function prototype
int fibonacci(int n);

// Function definition using recursion
int fibonacci(int n)
{
    // 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...
    // fibonacci(n) = fibonacci(n-1) + fibonacci(n-2);
    // Base conditions
    // First Fibonacci number = 0
    // Second Fibonacci number = 1
    if(n == 0){
        return 0;
    }
    if(n == 1){
        return 1;
    }

    // Recursive formula
    // fib(n) = fib(n-1) + fib(n-2)
    return fibonacci(n-1) + fibonacci(n-2);
}

int main()
{
    int n;

    // Take input from user
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Print nth Fibonacci number
    printf("The %dth Fibonacci number is %d\n", n, fibonacci(n));

    return 0;
}