#include <stdio.h>

int main(){

    int a = 1;  // Declare integer variable 'a' and assign value 1 (true in C)
    int b = 1;  // Declare integer variable 'b' and assign value 1 (true in C)

    // Logical AND (&&)
    // Returns 1 (true) if both operands are non-zero
    printf("The value of a and b is %d\n", a && b);

    // Logical OR (||)
    // Returns 1 (true) if at least one operand is non-zero
    printf("The value of a or b is %d\n", a || b);

    // Logical NOT (!)
    // Reverses the logical value: !1 becomes 0
    printf("The value of not(a) is %d\n", !a);

    // Check if both a and b are true
    if(a && b){
        printf("both are true\n");  // Executes because both a and b are non-zero
    }

    // The above condition is logically the same as nested if statements
    if(a){              // First check if 'a' is true
        if(b){          // Then check if 'b' is true
            printf("both are true");  // Executes if both conditions are true
        }
    }

    return 0;  // Program ends successfully
}