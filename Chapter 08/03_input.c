#include <stdio.h>

int main(){

    // Create a character array of size 4
    // It can store 3 characters + 1 null character '\0'
    char st[4];

    // scanf with %s is used to take a string input from the user
    // The input will be stored in the array st
    // Example input: abc
    scanf("%s", st);

    // Print the string stored in st
    // %s prints characters until it finds the null character '\0'
    printf("%s", st);

    return 0; // End of program
}