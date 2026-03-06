#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET

    Q6: Write a program to implement program 5
    (sum of first 10 natural numbers)
    using 'for' loop and 'do-while' loop.
    */

    int sum = 0;

    // -------- Using FOR LOOP --------
    for(int i = 1; i <= 10; i++){
        sum = sum + i;   // Add each natural number to sum
    }

    printf("Sum using for loop = %d\n", sum);

    // -------- Using DO-WHILE LOOP --------
    int i = 1;
    sum = 0;   // Reset sum to 0

    do{
        sum = sum + i;   // Add each natural number to sum
        i++;             // Increase i
    }while(i <= 10);

    printf("Sum using do-while loop = %d\n", sum);

    return 0;   // End of program
}