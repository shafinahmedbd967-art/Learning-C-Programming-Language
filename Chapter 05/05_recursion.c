// #include <stdio.h>

// // Function prototype
// int factorial(int);
// // Factorial
// // factorial(5) = 1 × 2 × 3 × 4 × 5
// // factorial(4) = 1 × 2 × 3 × 4
// // Factorial(n) = 1 x 2 X 3 X .... X n-1 X n
// // Factorial(n-1) = 1 x 2 X 3 X .... X n-1
// // so factorial(n) = n × factorial(n-1)

// // Function definition
// int factorial(int n)
// {

//     // Base condition
//     // If n is 0 or 1, factorial is 1
//     if (n == 1 || n == 0)
//     {
//         return 1;
//     }

//     // Recursive case
//     // factorial(n) = n × factorial(n-1)
//     return n * factorial(n - 1);
// }

// int main()
// {
//     int a;
//     printf("Enter the value: \n");
//     scanf("%d", &a);
//     // Call factorial function and print the result
//     printf("The factorial of %d is %d", a, factorial(a));

//     return 0;
// }




#include <stdio.h>

// Function prototype
int factorial(int);

// Factorial
// factorial(5) = 1 × 2 × 3 × 4 × 5
// factorial(4) = 1 × 2 × 3 × 4
// factorial(n) = 1 × 2 × 3 × .... × n
// factorial(n-1) = 1 × 2 × 3 × .... × (n-1)
// so factorial(n) = n × factorial(n-1)

// Function definition
int factorial(int n)
{
    // Base condition
    if (n == 1 || n == 0)
    {
        return 1;
    }

    // Recursive case
    return n * factorial(n - 1);
}

int main()
{
    int a;
    printf("Enter the value:\n");
    scanf("%d", &a);

    printf("The factorial of %d is %d", a, factorial(a));

    return 0;
}