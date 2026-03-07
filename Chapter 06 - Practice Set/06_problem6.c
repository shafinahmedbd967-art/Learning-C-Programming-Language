#include <stdio.h>

/*
Question:
Write a program to print the value of a variable i by using
“pointer to pointer” type of variable.
*/

int main(){

    // Declare an integer variable
    int i = 10;

    /*
        Declare a pointer to i
        ptr stores the address of i
    */
    int *ptr = &i;

    /*
        Declare a pointer to pointer
        ptr2 stores the address of ptr
    */
    int **ptr2 = &ptr;

    // Print value of i normally
    printf("Value of i = %d\n", i);

    /*
        *ptr means value at the address stored in ptr
        Since ptr → address of i, *ptr → value of i
    */
    printf("Value of i using pointer = %d\n", *ptr);

    /*
        **ptr2 means:
        first * → gives ptr
        second * → gives value stored in i
    */
    printf("Value of i using pointer to pointer = %d\n", **ptr2);

    return 0;
}