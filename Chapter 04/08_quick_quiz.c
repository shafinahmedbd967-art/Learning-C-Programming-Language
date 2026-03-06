// Quick Quiz: Write a program to print first ‘n’ natural number using do-while loop.
#include <stdio.h>

int main(){

    int n, i = 1;   // n will store the user input, i is the loop counter starting from 1

    // Take input from the user
    scanf("%d", &n);

    // do-while loop will execute at least once
    do{
        // Print the current value of i
        printf("%d\n", i);

        // Increase the value of i by 1
        i++;
    }
    // Continue the loop while i is less than or equal to n
    while(i <= n);
    
    return 0;   // End of program
}