#include <stdio.h>

int main(){

    // Character array declaration
    // This creates a string "abc" and automatically adds '\0' (null character) at the end
    // Same as: char st[] = {'a', 'b', 'c', '\0'};
    char st[] = "abc";

    // This loop can be used to print each character individually
    // for (int i = 0; i < 3; i++){
    //     printf("%c", st[i]);  
    // }

    // %s is used to print a string
    // When printf sees %s, it prints characters until it reaches '\0'
    printf("%s", st);
    
    return 0;   // End of program
}