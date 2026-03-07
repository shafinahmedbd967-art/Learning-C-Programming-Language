#include <stdio.h>

/*
Question:
Write a program to change the value of a variable to ten times of its current value.
*/

// Function that multiplies the value by 10 using pointer
void changeValue(int *num) {

    /*
        *num means the value stored at the address num.
        Since we pass the address of the variable,
        this change will affect the original variable.
    */

    *num = (*num) * 10;
}

int main() {

    // Declare and initialize the variable
    int value = 5;

    // Print original value
    printf("Original value = %d\n", value);

    /*
        Pass the address of value using &value
        so the function can modify the original variable
    */
    changeValue(&value);

    // Print updated value
    printf("Value after multiplying by 10 = %d\n", value);

    return 0;
}