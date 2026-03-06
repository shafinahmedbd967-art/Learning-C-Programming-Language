#include <stdio.h>

int main(){ 

    int n = 12;   // Declare variable n and assign value 12

    // for loop starts from n and decreases until i becomes 0
    for (int i = n; i; i--){ //here i check if the the value of i is non zero?

        // Print the current value of i
        printf("%d\n", i); 
    }
        
    return 0;   // End of program
}