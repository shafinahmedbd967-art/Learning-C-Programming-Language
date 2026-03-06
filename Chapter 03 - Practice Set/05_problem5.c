/*5. Write a program to determine whether a character entered by the user is
lowercase or not */
// https://www.cs.cmu.edu/~pattis/15-1XX/common/handouts/ascii.html

#include <stdio.h>

int main(){
    char ch = 'A';   // Declare a character variable and assign value 'A'

    // Print the character
    printf("The character is %c\n", ch);

    // Print the ASCII value of the character
    printf("The value of character is %d\n", ch);

    // ASCII range for lowercase letters is 97 to 122
    // Example: a = 97, b = 98, ... z = 122

    // Check if the character falls within lowercase ASCII range
    if(ch >= 97 && ch <= 122){
        printf("This character is lowercase\n");   // Executes if character is lowercase
    }
    else{
        printf("This character not lowercase\n");  // Executes if character is not lowercase
    }

    return 0;   // End of program
}