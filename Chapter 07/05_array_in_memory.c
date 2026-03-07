#include <stdio.h>

/*
Question:
Write a program to take marks of 5 students using an array
and print the memory address of each element of the array.
*/

int main(){

    /*
        Declare an array that can store
        marks of 5 students.
    */
    int marks[5];  

    printf("Enter marks of 5 students\n");
 
    /*
        Loop to take input from the user.
        &marks[i] gives the address where
        the value will be stored.
    */
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }

    /*
        Loop to print the address of each
        element in the array.
    */
    for (int i = 0; i < 5; i++)
    {
        printf("The address of marks at index %d is %p\n", i, &marks[i]);
    }
    
    return 0;
}