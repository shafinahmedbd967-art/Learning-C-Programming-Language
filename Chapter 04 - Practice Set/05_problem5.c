#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET

    Q5: Write a program to sum first ten natural numbers using while loop.
    */

    int i = 1;      // Start from the first natural number
    int sum = 0;    // Variable to store the sum

    // while loop runs until i becomes greater than 10
    while(i <= 10){
        sum = sum + i;   // Add current value of i to sum
        i++;             // Increase i by 1
    }

    // Print the final sum
    printf("The sum of first 10 natural numbers is %d\n", sum);

    return 0;   // End of program
}