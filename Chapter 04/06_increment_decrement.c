#include <stdio.h>

int main(){

    int i = 5;   // Declare integer variable i and assign value 5

    // Print initial value of i
    printf("The value of i is %d\n", i);

    // Increase value of i by 5
    i = i + 5;   // Now i becomes 10
    printf("The value of i is %d\n", i);

    // Post-increment: first prints the value, then increases it
    printf("The value of i is %d\n", i++); // Prints 10, then i becomes 11

    // Now i has already increased
    printf("The value of i is %d\n", i); // Prints 11

    // Shorthand operator to add 2 to i
    i += 2;   // Same as i = i + 2; now i becomes 13
    printf("The value of i is %d\n", i); // Prints 13

    // i++ prints i first and then increments i (Post-increment Operator)
    // ++i increments i first and then prints i (Pre-increment Operator)

    return 0;   // End of program
}