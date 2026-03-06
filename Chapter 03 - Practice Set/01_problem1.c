#include <stdio.h>

int main(){

    /*
    Question:
    1. What will be the output of this program?

    int a = 10;
    if (a = 11)
        printf("I am 11");
    else
        printf("I am not 11");
    */

    int a = 10;  // Declare integer variable 'a' and assign value 10

    // Here '=' is assignment operator, not comparison
    // So a = 11 assigns the value 11 to variable 'a'
    // The expression returns 11, which is a non-zero value
    // In C, any non-zero value is considered TRUE

    if (a = 11)          // a becomes 11 and condition becomes TRUE
        printf("I am 11");   // This line will execute
    else
        printf("I am not 11");

    // Final Output:
    // I am 11

    return 0;  // Program ends successfully
}