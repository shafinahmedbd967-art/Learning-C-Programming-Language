#include <stdio.h>
#include <stdlib.h>   // For rand() function
#include <time.h>     // For time() function

int main(){

    /*
    Program: Generate a random number between 1 and 100
    */

    int randomNumber;

    // Seed the random number generator using current time
    srand(time(0));

    // Generate random number between 1 and 100
    randomNumber = (rand() % 100) + 1;

    // Print the random number
    printf("Random number between 1 and 100: %d\n", randomNumber);

    return 0;   // End of program
}