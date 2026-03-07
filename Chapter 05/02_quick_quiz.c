#include <stdio.h>   // Header file for input and output functions like printf

// Function declarations (prototypes)
void good_morning();      // Declares a function that prints "good morning"
void good_afternoon();    // Declares a function that prints "good afternoon"
void good_evening();      // Declares a function that prints "good evening"


// Function definition for good_morning
void good_morning(){
    printf("good morning\n");   // Prints "good morning" on the screen
}

// Function definition for good_afternoon
void good_afternoon(){
    printf("good afternoon\n");   // Prints "good afternoon" on the screen
}

// Function definition for good_evening
void good_evening(){
    printf("good evening\n");   // Prints "good evening" on the screen
}

// Main function - execution of program starts here
int main(){

    good_morning();     // Calls good_morning function
    good_afternoon();   // Calls good_afternoon function
    good_evening();     // Calls good_evening function

    return 0;           // Ends the program successfully
}