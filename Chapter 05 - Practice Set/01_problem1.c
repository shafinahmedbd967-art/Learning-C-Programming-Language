#include <stdio.h>

// Function prototype
float average(int a, int b, int c);

// Function definition
float average(int a, int b, int c){
    float avg;
    avg = (a + b + c) / 3.0;   // Calculate average
    return avg;                // Return the average value
}

int main(){
    int x, y, z;

    // Taking input from user
    printf("Enter three numbers:\n");
    scanf("%d %d %d", &x, &y, &z);

    // Function call and storing result
    float result = average(x, y, z);

    // Printing the result
    printf("Average = %.2f\n", result);

    return 0;
}