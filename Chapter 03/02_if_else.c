#include <stdio.h>

int main(){

    int age = 5;  // Declare an integer variable 'age' and assign value 5

    // Check if age is greater than 10
    if(age > 10){
        printf("We are inside if\n");              // This runs if the condition is true
        printf("Your age is greater than 10\n");   // Message printed when age > 10
    }
    else{
        // This block runs when the if condition is false
        printf("Your age is not greater than 10");
    }

    return 0;  // Program ends successfully
}