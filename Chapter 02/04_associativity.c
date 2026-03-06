#include <stdio.h>

int main() {

    // Question:
    // Write a program to demonstrate Associativity of Operators in C.

    // =========================================
    // Associativity in C
    // =========================================
    // Associativity decides the direction of evaluation
    // when two or more operators of SAME precedence appear.
    //
    // Types:
    // 1) Left to Right Associativity
    // 2) Right to Left Associativity


    // =========================================
    // 1️⃣ Left to Right Associativity
    // Example: *, /, %, +, -, etc.
    // =========================================

    int a = 20 / 5 * 2;
    // Step 1: 20 / 5 = 4
    // Step 2: 4 * 2 = 8
    // Because * and / have same precedence
    // and associativity is LEFT → RIGHT

    printf("Left to Right Associativity Result: %d\n", a);


    // Another example
    int b = 10 - 3 + 2;
    // Step 1: 10 - 3 = 7
    // Step 2: 7 + 2 = 9

    printf("Left to Right Example 2: %d\n", b);


    // =========================================
    // 2️⃣ Right to Left Associativity
    // Example: = (assignment), unary operators
    // =========================================

    int x, y, z;
    x = y = z = 5;
    // Step 1: z = 5
    // Step 2: y = 5
    // Step 3: x = 5
    // Assignment works RIGHT → LEFT

    printf("Right to Left Associativity Result:\n");
    printf("x = %d, y = %d, z = %d\n", x, y, z);


    // Another example (unary operator)
    int m = 5;
    int n = ++m;
    // ++ has right to left associativity
    // m becomes 6 first
    // then n = 6

    printf("Unary Operator Example: m = %d, n = %d\n", m, n);


    return 0;  // Program ends successfully
}