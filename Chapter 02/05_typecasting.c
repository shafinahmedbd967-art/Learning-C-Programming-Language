#include <stdio.h>

int main() {

    // Question:
    // Write a C program to demonstrate type casting
    // (both implicit and explicit type conversion).


    // =====================================
    // 1. Implicit Type Casting (Automatic)
    // =====================================

    int a = 10;        // Integer value
    float b;

    b = a;             // int automatically converted to float
                       // No data loss

    printf("Implicit Type Casting:\n");
    printf("Value of a (int) = %d\n", a);
    printf("Value of b (float) = %.2f\n\n", b);


    // =====================================
    // 2. Implicit Casting (Data Loss Case)
    // =====================================

    float x = 9.8;     // Float value
    int y;

    y = x;             // float automatically converted to int
                       // Decimal part removed (data loss)

    printf("Implicit Casting with Data Loss:\n");
    printf("Value of x (float) = %.2f\n", x);
    printf("Value of y (int) = %d\n\n", y);


    // =====================================
    // 3. Explicit Type Casting (Manual)
    // =====================================

    int p = 9;
    int q = 2;

    float result;

    result = (float)p / q;   // Manually converting p to float
                             // So division gives correct decimal result

    printf("Explicit Type Casting:\n");
    printf("Result of p/q without casting = %d\n", p/q);  // Integer division
    printf("Result of p/q with casting = %.2f\n\n", result);


    // =====================================
    // 4. Another Example of Explicit Casting
    // =====================================

    float m = 5.75;

    printf("Original float value = %.2f\n", m);
    printf("After casting to int = %d\n", (int)m);  // Explicitly converting float to int


    return 0;   // Program ends successfully
}