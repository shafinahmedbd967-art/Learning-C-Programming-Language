#include <stdio.h>

int main() {

    // Question:
    // 2. What data type will 3.0/8 – 2 return?

    // Explanation:
    // 3.0 is a float (decimal number)
    // 8 and 2 are integers
    // When a float is used in an expression with integers,
    // the integers are automatically converted to float.
    // Therefore, the result of the whole expression will be float.

    float result = 3.0/8 - 2;   // Calculation: 3.0/8 = 0.375 → 0.375 - 2 = -1.625

    // Print the result
    printf("Result = %f\n", result);

    // So the returned data type of the expression is float

    return 0;   // Program ends successfully
}