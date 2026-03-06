#include <stdio.h>

int main() {

    // Question:
    // 1. Write a C program to calculate area of a rectangle:
    //    a) Using hard coded inputs.
    //    b) Using inputs supplied by the user.


    // ===============================
    // Part (a) – Using Hard Coded Inputs
    // ===============================

    int length1 = 10;   // Hard coded length
    int width1  = 5;    // Hard coded width

    int area1 = length1 * width1;   // Calculate area

    printf("=== Using Hard Coded Inputs ===\n");
    printf("Length = %d\n", length1);
    printf("Width = %d\n", width1);
    printf("Area = %d\n\n", area1);


    // ===============================
    // Part (b) – Using User Inputs
    // ===============================

    int length2, width2;   // Declare variables
    int area2;             // Variable to store area

    printf("=== Using User Inputs ===\n");

    printf("Enter length: ");      // Ask user for length
    scanf("%d", &length2);         // Take input

    printf("Enter width: ");       // Ask user for width
    scanf("%d", &width2);          // Take input

    area2 = length2 * width2;      // Calculate area

    printf("Area = %d\n", area2);  // Display result

    return 0;   // Program ends successfully
}