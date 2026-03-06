#include <stdio.h>

int main(){

    // Ternary Operator Syntax:
    // condition ? expression_if_true : expression_if_false

    int a = 345;      // Declare integer variable 'a' and assign value 345
    int b = 345452;   // Declare integer variable 'b' and assign value 345452

    // Check if 'a' is greater than 'b'
    // If true → print "a is greater"
    // If false → print "b is greater"
    a > b ? printf("a is greater") : printf("b is greater");

    return 0;   // Program ends successfully
}