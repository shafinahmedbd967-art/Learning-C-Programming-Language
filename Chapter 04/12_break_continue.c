#include <stdio.h>

int main(){

    // for loop runs from 0 to 14
    for (int i = 0; i < 15; i++)
    {
        // Check if i is equal to 5
        if(i == 5){
            // break;  // If break is used, the loop will stop completely at i = 5

            continue;  // Skip the current iteration when i = 5
                       // The loop jumps to the next iteration
        }

        // Print the value of i
        printf("i is %d\n", i);
    }

    // This will run after the loop finishes
    printf("For loop is done!");
    
    return 0;   // End of program
}