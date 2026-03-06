#include <stdio.h>

int main(){

    /*
    Q1: Write a program to print multiplication table of a given number n.
    */

    int n;   // Variable to store the number entered by the user

    // Ask the user to enter a number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Loop from 1 to 10 to print the multiplication table
    for(int i = 1; i <= 10; i++){
        printf("%d x %d = %d\n", n, i, n*i);  // Print multiplication result
    }

    return 0;   // End of program
}