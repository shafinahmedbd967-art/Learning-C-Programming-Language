#include <stdio.h>

int main()
{
    // Declare a character array (string) that can store up to 29 characters
    // The last space is reserved for the null character '\0'
    char st[30];

    // gets() reads a full line of text from the keyboard
    // including spaces until the user presses ENTER
    // The entered string is stored in the array st
    gets(st);   // ⚠ gets() is unsafe and removed from modern C standards

    // Print the string stored in st
    // %s prints characters until it finds the null character '\0'
    printf("%s", st);

    // puts(st); 
    // puts() can also print a string and automatically adds a new line

    // Print another message
    printf("hey");

    return 0; // End of program
}