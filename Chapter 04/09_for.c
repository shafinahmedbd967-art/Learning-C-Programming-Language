#include <stdio.h>

int main(){

    int n = 6;   // Declare variable n and assign value 6

    // for loop: initialization; condition; increment
    for(int i = 0; i < n; i++){
        // Print the value of i in each iteration
        // NOTE: %d requires a variable, so we must pass i
        printf("The value of i is %d\n", i);
    }

    return 0;   // End of program
}