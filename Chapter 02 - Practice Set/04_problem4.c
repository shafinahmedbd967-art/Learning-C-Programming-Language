#include <stdio.h>

int main() {

    // Question:
    // 4. Explain step by step evaluation of 3*x/y – z + k
    // where x = 2, y = 3, z = 3, k = 1

    int x = 2;   // Assign value 2 to x
    int y = 3;   // Assign value 3 to y
    int z = 3;   // Assign value 3 to z
    int k = 1;   // Assign value 1 to k

    // Expression: 3*x/y - z + k

    // Step 1: Replace variables with values
    // 3*2/3 - 3 + 1

    // Step 2: Multiplication first (operator precedence)
    // 3*2 = 6
    // Expression becomes: 6/3 - 3 + 1

    // Step 3: Division
    // 6/3 = 2
    // Expression becomes: 2 - 3 + 1

    // Step 4: Subtraction
    // 2 - 3 = -1
    // Expression becomes: -1 + 1

    // Step 5: Addition
    // -1 + 1 = 0

    int result = 3*x/y - z + k;   // Final evaluation by the compiler

    printf("Result = %d\n", result);  // Output will be 0

    return 0;   // Program ends
}