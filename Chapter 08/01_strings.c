#include <stdio.h>

int main(){

    // Character array (string) declaration
    // '\0' is the null character that marks the end of a string
    // Both declarations are the same
    // char st[] = {'a', 'b', 'c', '\0'};
    char st[] = "abc"; // same as previous line

    // Loop to print each character of the string
    for (int i = 0; i < 3; i++)
    {
        // st[i] accesses each character using index
        printf("Character is %c \n", st[i]);  
    }
    
    return 0;   // Program ends successfully
}