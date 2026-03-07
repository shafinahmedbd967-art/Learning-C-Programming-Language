#include <stdio.h>

int main() {

    // Question:
    // What will the following line produce in a C program?

    int a = 4;   // Initialize variable a with value 4

    // Printing a, pre-increment of a, and post-increment of a
    printf("%d %d %d \n", a, ++a, a++);
    // 6 6 4
    // 4 5 5
    //can be both . depends on the compiler

    return 0;
}