#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET
    Q2: Write a program to print multiplication table of 10 in reversed order.
    */

    int n = 10;   // Number whose multiplication table we want

    // Loop starts from 10 and decreases to 1
    for(int i = 10; i >= 1; i--){
        // Print the multiplication in reverse order
        printf("%d x %d = %d\n", n, i, n*i);
    }

    return 0;   // End of program
}