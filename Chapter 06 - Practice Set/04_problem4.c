#include <stdio.h>

/*
Question:
Write a function and pass the value by reference.
Demonstrate how the function can modify the original variable.
*/

// Function that receives the address of a variable
void changeValue(int *num){

    /*
        num is a pointer that stores the address
        of the variable passed from main().
    */

    // Modify the value using dereferencing
    *num = *num + 10;
}

int main(){

    // Declare and initialize variable
    int x = 5;

    // Print original value
    printf("Original value of x = %d\n", x);

    /*
        Pass the address of x using &x
        This allows the function to change
        the original variable.
    */
    changeValue(&x);

    // Print modified value
    printf("Value of x after function call = %d\n", x);

    return 0;
}