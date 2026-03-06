#include <stdio.h>

int main(){

    /*
    Question:
    Write a program to find the greatest of four numbers entered by the user.
    */

    int a, b, c, d;   // Variables to store four numbers

    // Taking input from the user
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Enter third number: ");
    scanf("%d", &c);

    printf("Enter fourth number: ");
    scanf("%d", &d);

    // Checking which number is the greatest
    if(a>=b && a>=c && a>=d){
        printf("The greatest number is: %d", a);
    }
    else if(b>=a && b>=c && b>=d){
        printf("The greatest number is: %d", b);
    }
    else if(c>=a && c>=b && c>=d){
        printf("The greatest number is: %d", c);
    }
    else{
        printf("The greatest number is: %d", d);
    }

    return 0;   // End of program
}