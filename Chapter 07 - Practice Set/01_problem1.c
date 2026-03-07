#include <stdio.h>

/*
Question:
Create an array of 10 numbers. Verify using pointer arithmetic that (ptr+2)
points to the third element where ptr is a pointer pointing to the first
element of the array.
*/

int main(){

    /*
        Declare and initialize an array of 10 integers
    */
    int arr[10] = {10,20,30,40,50,60,70,80,90,100};

    /*
        Pointer ptr points to the first element of the array
        arr is same as &arr[0]
    */
    int *ptr = arr;

    /*
        Print the first element using pointer
    */
    printf("First element = %d\n", *ptr);

    /*
        (ptr + 2) moves the pointer two positions forward.
        Since ptr starts at arr[0], ptr+2 will point to arr[2].
    */
    printf("Third element using pointer arithmetic = %d\n", *(ptr + 2));

    /*
        Verify by accessing array normally
    */
    printf("Third element using array index = %d\n", arr[2]);

    return 0;
}