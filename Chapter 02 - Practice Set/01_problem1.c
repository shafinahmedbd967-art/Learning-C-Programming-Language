#include <stdio.h>

int main() {

    // Question:
    // 1. Which of the following is invalid in C?
    // a. int a = 1; int b = a;
    // b. int v = 3 * 3;
    // c. char dt = '21 dec 2020';


    // ==============================
    // (a) Valid statement
    // ==============================

    int a = 1;      // Integer variable 'a' initialized with value 1
    int b = a;      // Integer variable 'b' assigned value of 'a'

    printf("Value of b = %d\n", b);   // Output: 1


    // ==============================
    // (b) Valid statement
    // ==============================

    int v = 3 * 3;  // Multiplication operation
                    // Result is 9

    printf("Value of v = %d\n", v);   // Output: 9


    // ==============================
    // (c) Invalid statement in C
    // ==============================

    // char dt = '21 dec 2020';
    // ❌ Invalid because:
    // - char can store only ONE character (e.g., 'A', '5', '#')
    // - '21 dec 2020' is a string / multiple characters
    // - Strings must use double quotes and be stored in a char array

    // Correct way would be:
    char dt[] = "21 dec 2020";   // String stored in a character array

    printf("Date = %s\n", dt);


    return 0;   // Program ends successfully
}