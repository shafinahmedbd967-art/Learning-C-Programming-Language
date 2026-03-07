#include <stdio.h>

// Structure to represent a complex number
struct complex
{
    int real;   // real part
    int imag;   // imaginary part
};

int main()
{
    struct complex c1, c2;  // declare two complex numbers

    // Assign values to first complex number
    c1.real = 3;
    c1.imag = 4;

    // Assign values to second complex number
    c2.real = 5;
    c2.imag = 6;

    // Print the complex numbers
    printf("First complex number: %d + %di\n", c1.real, c1.imag);
    printf("Second complex number: %d + %di\n", c2.real, c2.imag);

    return 0;
}