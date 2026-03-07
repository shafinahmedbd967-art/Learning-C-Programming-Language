#include <stdio.h>

/*
Question:
Write a program to take marks of 5 students using an array
and print the marks using a loop.
*/

int main()
{

    /*
        Declare an integer array that can store
        marks of 5 students.
        Index range: 0 to 4
    */
    int marks[5];

    printf("Enter marks of 5 students\n");
    // scanf("%d", &marks[0]);
    // scanf("%d", &marks[1]);
    // scanf("%d", &marks[2]);
    // scanf("%d", &marks[3]);
    // scanf("%d", &marks[4]);

    /*
        Using a for loop to take input from the user.
        &marks[i] gives the address where the value
        will be stored.
    */
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }

    /*
        Another loop to print the values stored
        in the array.
    */
    for (int i = 0; i < 5; i++)
    {
        printf("The value of marks at index %d is %d\n", i, marks[i]);
    }

    return 0;
}