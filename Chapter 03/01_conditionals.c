#include <stdio.h>

int main(){

    int age = 15;  // Declare an integer variable 'age' and assign value 15

    // Check if age is greater than 10
    if(age > 10){
        printf("We are inside if\n");              // This line executes if the condition is true
        printf("Your age is greater than 10\n");   // Message showing age is greater than 10
    }

    // Check if age is divisible by 5
    if(age % 5 == 0){
        printf("We are inside another if\n");      // Executes if age is divisible by 5
        printf("Your age is divisible by 5\n");   // Message printed (text says 5)
    }

    return 0;  // Program ends successfully
}