#include <stdio.h>

int main(){
    
    // In C, any non-zero value inside an if condition is considered TRUE
    // Only 0 is considered FALSE

    if(1){
        // 1 is a non-zero value, so the condition is TRUE
        printf("This if is executed for 1!\n");
    }

    if(2345){
        // 2345 is also non-zero, so this condition is TRUE
        printf("This if is also executed for 2345!\n");
    }

    if(2.74){
        // 2.74 is a floating-point number and non-zero
        // Therefore, the condition is TRUE
        printf("This if is also executed for 2.74!\n");
    }

    if('c'){
        // Characters have ASCII values in C
        // 'c' has ASCII value 99 which is non-zero
        // So this condition is also TRUE
        printf("This character inside if is also executed for the ascii value of c!\n");
    }

    if(0){
        // 0 is considered FALSE in C
        // So this block will NOT be executed
        printf("I am zero - I am not executed\n");
    }

    return 0;  // Program ends successfully
}