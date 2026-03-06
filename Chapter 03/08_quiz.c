#include <stdio.h>

int main(){

    /*
    Quick Quiz:
    Write a program to find the grade of a student given his marks based on below:
        90 – 100 => A
        80 – 90  => B
        70 – 80  => C
        60 – 70  => D
        50 – 60  => E
        <50      => F
    */

    char grade;       // Variable to store the grade
    int marks = 46;   // Variable to store student's marks (hard-coded here)

    // Check if marks are between 90 and 100
    if(marks <= 100 && marks >= 90){
        grade = 'A';   // Assign grade A
    }

    // Check if marks are between 80 and 90
    else if(marks <= 90 && marks >= 80){
        grade = 'B';   // Assign grade B
    }

    // Check if marks are between 70 and 80
    else if(marks <= 80 && marks > 70){
        grade = 'C';   // Assign grade C
    }

    // Check if marks are between 60 and 70
    else if(marks <= 70 && marks >= 60){
        grade = 'D';   // Assign grade D
    }

    // Check if marks are between 50 and 60
    else if(marks <= 60 && marks >= 50){
        grade = 'E';   // Assign grade E
    }

    // If marks are less than 50
    else{
        grade = 'F';   // Assign grade F
    }

    printf("Marks = %d\n", marks);    // Print marks
    printf("Grade = %c\n", grade);    // Print calculated grade

    return 0;   // Program ends successfully
}