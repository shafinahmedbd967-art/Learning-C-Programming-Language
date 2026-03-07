#include <stdio.h>

/*
Question:
Write a program to create an array that stores marks of students
and print some values from the array.
*/

int main(){

    /*
        Declare an integer array named 'marks'
        which can store 90 integer values.

        Array indexing starts from 0.
        So the elements go from:
        marks[0] to marks[89]
    */
    int marks[90]; // Reserve space to store 90 integers

    /*
        Assign values to the first two elements
        of the array.
    */
    marks[0] = 45;
    marks[1] = 95;
    //can go till marks[89] 

    /*
        We can access array elements using
        their index number.
    */

    // Print the first two marks
    printf("Marks 0 and Marks 1 is %d , %d", marks[0], marks[1]);

    return 0;
}