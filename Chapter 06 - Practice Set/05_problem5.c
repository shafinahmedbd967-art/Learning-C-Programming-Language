#include <stdio.h>

/*
Question:
Write a program using a function which calculates the sum and average of two numbers.
Use pointers and print the values of sum and average in main().
*/

// Function to calculate sum and average
void calculate(int a, int b, int *sum, float *avg){

    /*
        sum and avg are pointer variables.
        They store the addresses of variables from main().
        Using these pointers we can modify the original variables.
    */

    // Calculate sum
    *sum = a + b;

    // Calculate average
    *avg = (a + b) / 2.0;
}

int main(){

    // Declare variables
    int num1 = 4, num2 = 6;
    int sum;
    float avg;

    /*
        Pass the addresses of sum and avg
        so the function can store the results
        directly in these variables.
    */
    calculate(num1, num2, &sum, &avg);

    // Print results in main()
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}