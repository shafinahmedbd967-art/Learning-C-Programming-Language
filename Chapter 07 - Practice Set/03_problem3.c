#include <stdio.h>

/*
Question:
Write a program to create an array of 10 integers and store
the multiplication table of 5 in it.
*/

int main()
{
    // Declare an array to store 10 integers
    int table[10];

    /*
        Loop to generate multiplication table of 5
        and store the values in the array
    */
    for (int i = 0; i < 10; i++)
    {
        table[i] = 5 * (i + 1);   // 5×1, 5×2, ... 5×10
    }

    /*
        Loop to print the values stored in the array
    */
    for (int i = 0; i < 10; i++)
    {
        printf("5 x %d = %d\n", i + 1, table[i]);
    }

    return 0;
}