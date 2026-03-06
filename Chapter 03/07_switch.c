#include <stdio.h>

int main(){

    int a;  // Declare integer variable 'a'

    printf("Enter a: ");   // Ask the user to enter a number
    scanf("%d", &a);       // Read the number from the user and store it in 'a'

    // Switch statement checks the value of 'a'
    switch(a){

        case 1:
            // If a == 1, this block executes
            printf("You entered 1\n");
            break;  // Stops execution and exits the switch

        case 2:
            // If a == 2, this block executes
            printf("You entered 2\n");
            break;

        case 3:
            // If a == 3, this block executes
            printf("You entered 3\n");
            break;

        case 4:
            // If a == 4, this block executes
            printf("You entered 4\n");
            break;

        default:
            // If none of the cases match, this block executes
            printf("Nothing matched");
    }

    return 0;  // Program ends successfully
}