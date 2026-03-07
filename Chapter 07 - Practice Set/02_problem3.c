#include <stdio.h>

/*
Question:
If S[3] is a 1-D array of integers then *(S+3) refers to the third element:
(i) True
(ii) False
(iii) Depends

Answer: (ii) False

Explanation:
Array indexing in C starts from 0.
If S[3] is declared, the valid elements are:
S[0], S[1], S[2]

Pointer arithmetic:
*(S + 0) → S[0] (first element)
*(S + 1) → S[1] (second element)
*(S + 2) → S[2] (third element)

*(S + 3) points to the memory location AFTER the array,
so it is not the third element.
*/

int main(){

    // Declare array with 3 elements
    int S[3] = {10, 20, 30};

    // Pointer to first element
    int *ptr = S;

    printf("First element  *(S+0) = %d\n", *(ptr + 0));
    printf("Second element *(S+1) = %d\n", *(ptr + 1));
    printf("Third element  *(S+2) = %d\n", *(ptr + 2));

    /*
        *(S+3) is outside the array boundary,
        so it should not be accessed.
    */

    return 0;
}