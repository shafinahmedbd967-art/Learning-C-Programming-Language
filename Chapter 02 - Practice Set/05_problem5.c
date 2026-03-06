#include <stdio.h>

int main() {

    // Question:
    // 5. 3.0 + 1 will be:
    // a. Integer
    // b. Floating point number
    // c. Character

    // Explanation:
    // 3.0 is a floating point number (double by default in C)
    // 1 is an integer
    // When an integer is used with a floating point number,
    // the integer is automatically converted to floating point.

    // So the result of 3.0 + 1 becomes a floating point number.

    float result = 3.0 + 1;   // 3.0 + 1 = 4.0

    printf("Result = %f\n", result);

    // Correct Answer:
    // b. Floating point number

    return 0;   // Program ends successfully
}