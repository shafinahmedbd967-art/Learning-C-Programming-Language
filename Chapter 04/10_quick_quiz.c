#include <stdio.h>

int main(){

    /*
    Quick Quiz:
    Write a program to print first ‘n’ natural numbers using for loop.
    Take input from the user using scanf.
    */

    int n;   // Variable to store the number entered by the user

    // Ask the user to enter a number
    printf("Enter the value of n: ");
    scanf("%d", &n);   // Read the value of n from the user

    // Loop from 1 to n
    for(int i = 1; i <= n; i++){
        // Print each natural number
        printf("%d\n", i);
    }

    return 0;   // End of program
}