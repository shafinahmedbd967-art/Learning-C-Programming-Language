#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET

    Q10: Write a program to check whether a given number
    is prime or not using loops.

    Prime Number:
    A number that is divisible only by 1 and itself.
    Example: 2, 3, 5, 7, 11
    */

    int n, i, isPrime = 1;   // isPrime = 1 means prime initially

    // Ask the user to enter a number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Check divisibility from 2 to n-1
    for(i = 2; i < n; i++){
        if(n % i == 0){      // If n is divisible by i
            isPrime = 0;     // Number is not prime
            break;           // Exit the loop
        }
    }

    // Check result
    if(n <= 1){
        printf("The number is not prime\n");
    }
    else if(isPrime == 1){
        printf("The number is prime\n");
    }
    else{
        printf("The number is not prime\n");
    }

    return 0;   // End of program
}