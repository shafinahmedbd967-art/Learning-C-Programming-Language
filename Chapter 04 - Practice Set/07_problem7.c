#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET

    Q7: Write a program to calculate the sum of the numbers occurring
    in the multiplication table of 8 (from 8 x 1 to 8 x 10).
    */

    int sum = 0;   // Variable to store the total sum

    // Loop from 1 to 10 for multiplication table
    for(int i = 1; i <= 10; i++){

        int value = 8 * i;   // Calculate the multiplication result

        sum = sum + value;   // Add the result to the total sum
    }

    // Print the final sum
    printf("The sum of the numbers in the table of 8 is %d\n", sum);

    return 0;   // End of program
}