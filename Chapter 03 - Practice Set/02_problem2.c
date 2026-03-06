#include <stdio.h>   // This library is used for input and output functions like printf and scanf

int main(){

    int marks1, marks2, marks3;   // Declaring three integer variables to store marks of three subjects

    // Asking user to enter marks for subject 1
    printf("Enter marks1: \n");
    scanf("%d", &marks1);   // Taking input from user and storing it in marks1

    // Asking user to enter marks for subject 2
    printf("Enter marks2: \n");
    scanf("%d", &marks2);   // Taking input from user and storing it in marks2

    // Asking user to enter marks for subject 3
    printf("Enter marks3: \n");
    scanf("%d", &marks3);   // Taking input from user and storing it in marks3

    // Printing the marks entered by the user
    printf("The marks are %d %d and %d\n", marks1, marks2, marks3);

    // Condition 1:
    // If any subject has marks less than 33, the student fails
    if(marks1 < 33 || marks2 < 33 || marks3 < 33){
        printf("You are failed due to less marks in individual subject(s)\n"); 
    }

    // Condition 2:
    // If average percentage is less than 40, student fails
    else if((marks1 + marks2 + marks3) / 3 < 40){
        printf("You are failed due less percentage\n"); 
    }

    // If both conditions above are false, the student passes
    else{
        printf("You are passed!");
    }

    return 0;   // End of the program
}