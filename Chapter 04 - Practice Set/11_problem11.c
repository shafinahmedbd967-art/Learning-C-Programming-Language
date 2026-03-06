#include <stdio.h>

int main(){

   /*
    CHAPTER 4 – PRACTICE SET

    Q11: Implement program 10 (Prime number check)
    using other types of loops.

    Here we use a WHILE LOOP instead of a FOR LOOP.
    */

    int n, count = 0;

    // Take input from the user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Check divisibility from 1 to n
    for(int i = 1; i <= n; i++){
        if(n % i == 0){
            count++;   // Increase count if i divides n
        }
    }

    // Prime numbers have exactly 2 divisors
    if(count == 2){
        printf("The number is prime\n");
    }
    else{
        printf("The number is not prime\n");
    }

    return 0;   // End of program
}