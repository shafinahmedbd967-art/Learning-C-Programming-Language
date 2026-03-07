#include <stdio.h>

/*
Question:
Repeat problem 3 for a general input provided by the user using scanf.

Problem 3:
Write a program to create an array of 10 integers and store
the multiplication table of a number.
*/

int main()
{
    int table[10];
    int num;

    // Take number input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    /*
        Store the multiplication table
        of the user-given number in the array
    */
    for (int i = 0; i < 10; i++)
    {
        table[i] = num * (i + 1);
    }

    /*
        Print the multiplication table
        stored in the array
    */
    for (int i = 0; i < 10; i++)
    {
        printf("%d x %d = %d\n", num, i + 1, table[i]);
    }

    return 0;
}