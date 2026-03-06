#include <stdio.h>

int main(){
    int year;   // Variable to store the year entered by the user

    // Ask the user to enter a year
    printf("Enter year: \n");
    scanf("%d", &year);   // Take input from the user

    // Leap year condition:
    // 1. Year must be divisible by 4 AND not divisible by 100
    // OR
    // 2. Year must be divisible by 400
    if((year %4==0 && year%100!=0) || year %400==0){
        printf("This is a leap year");   // Executes if the year is a leap year
    }
    else{
        printf("This is not a leap year");   // Executes if the year is not a leap year
    }

    return 0;   // End of program
}