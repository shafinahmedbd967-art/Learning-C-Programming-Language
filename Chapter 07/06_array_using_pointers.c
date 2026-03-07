#include <stdio.h>

/*
Question:
Write a program to print elements of an array using a pointer.
Demonstrate pointer arithmetic to access array elements.
*/

int main(){

    /*
        Declare and initialize an array of integers.
        The array contains 4 elements.
    */
    int marks[] = {12, 34, 53, 66};

    /*
        Declare a pointer and store the address
        of the first element of the array.

        &marks[0] → address of first element
    */
    int* ptr = &marks[0];

    /*
        This is also correct:
        int* ptr = marks;

        Because the array name itself represents
        the address of its first element.
    */

    for (int i = 0; i < 4; i++)
    {
        /*
            Print array elements using array indexing.
        */
        printf("The marks at index %d is %d\n", i, marks[i]);

        /*
            If we wanted to use pointer instead:
            printf("The marks at index %d is %d\n", i, *ptr);

            *ptr means value stored at the address
            where ptr is pointing.
        */

        /*
            Move the pointer to the next memory location.
            Since it is an int pointer, it moves by
            sizeof(int) bytes (usually 4 bytes).
        */
        ptr++;
    }

    return 0;
}
    
