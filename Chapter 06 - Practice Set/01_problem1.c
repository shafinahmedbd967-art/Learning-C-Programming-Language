#include <stdio.h>

/*
Question:
Write a program to print the address of a variable.
Use this address to get the value of the variable.
*/

int main() {

    // Declare an integer variable
    int num = 10;

    // Declare a pointer variable that will store the address of num
    int *ptr;

    // Store the address of num in ptr using the address-of operator (&)
    ptr = &num;

    // Print the value of the variable
    printf("Value of num = %d\n", num);

    // Print the address of the variable num
    printf("Address of num = %p\n", &num);

    // Print the address stored in pointer ptr
    printf("Address stored in ptr = %p\n", ptr);

    /*
        Dereferencing the pointer:
        *ptr means "value stored at the address ptr is pointing to"
        Since ptr stores the address of num,
        *ptr gives the value of num.
    */
    printf("Value of num using pointer = %d\n", *ptr);

    return 0;
}