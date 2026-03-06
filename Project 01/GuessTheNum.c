#include <stdio.h>
#include <stdlib.h>   // For rand() and srand()
#include <time.h>     // For time()

int main(){

    /*
    Program: Number Guessing Game

    The program generates a random number between 1 and 100.
    The player tries to guess the number.

    If guess > number  → print "Lower number please"
    If guess < number  → print "Higher number please"
    If guess == number → print number of attempts
    */

    int randomNumber, guess, attempts = 0;

    // Initialize random number generator
    srand(time(0));

    // Generate random number between 1 and 100
    randomNumber = (rand() % 100) + 1;

    printf("Guess the number between 1 and 100\n");

    // Loop until the correct number is guessed
    do{
        printf("Enter your guess: ");
        scanf("%d", &guess);

        attempts++;   // Count number of guesses

        if(guess > randomNumber){
            printf("Lower number please\n");
        }
        else if(guess < randomNumber){
            printf("Higher number please\n");
        }
        else{
            printf("Correct! You guessed it in %d attempts.\n", attempts);
        }

    }while(guess != randomNumber);   // Continue until guess is correct

    return 0;   // End of program
}