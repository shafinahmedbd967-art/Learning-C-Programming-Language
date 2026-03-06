#include <stdio.h>

int main(){

    int age = 45;  // Declare an integer variable 'age' and assign value 45

    // Check if age is greater than 60
    if(age > 60){
        // This block runs if age is more than 60
        printf("You can drive and you are a senior citizen");
    }

    // If the first condition is false, check this condition
    else if(age > 40){
        // This block runs if age is greater than 40 but not greater than 60
        printf("You can drive and you are elder");
    } 

    // If the above conditions are false, check this condition
    else if(age > 18){
        // This block runs if age is greater than 18 but not greater than 40
        printf("You can drive");
    }

    // If none of the above conditions are true
    else{ //ei else charao likha jay
        // This block runs when age is 18 or below
        printf("You cannot drive");
    }

    return 0;  // Program ends successfully
}