#include <stdio.h>

/*
    Function Prototype
    ------------------
    swap() takes two integer pointers as parameters.
    The pointers will store the memory addresses of
    the variables we want to swap.
*/
void swap(int* a, int* b);

/*
    Function Definition
    -------------------
    This function swaps the values of two variables
    using their memory addresses (Pass by Reference).
*/
void swap(int* a, int* b){
    
    /*
        Temporary variable used to store
        one value during the swap process.
    */
    int temp;

    /*
        *a means the value stored at the address 'a'
        *b means the value stored at the address 'b'
    */

    temp = *a;   // Store value of a in temp
    *a = *b;     // Replace value of a with value of b
    *b = temp;   // Replace value of b with original value of a
}

int main(){

    /*
        Declare two integer variables
    */
    int a = 4, b = 6;

    /*
        &a and &b represent the memory addresses
        of variables a and b.

        These addresses are passed to swap(),
        allowing the function to modify the
        original variables.
    */
    swap(&a, &b);

    /*
        After swapping:
        a becomes 6
        b becomes 4
    */
    printf("The value of a is %d and the value of b is %d", a, b);

    return 0;
}