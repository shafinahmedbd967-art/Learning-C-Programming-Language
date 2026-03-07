#include <stdio.h>   // Header file for printf()

// Function declaration (prototype)
int change(int a);

// Function definition
int change(int a) {
    a = 77;        // Changing the value of local variable 'a'
    return 0;      // Function returns 0
}

int main(){

    int b = 22;    // Variable b is initialized with value 22

    change(b);     // Function call: value of b is passed to function
                   // but only a COPY of b is sent to 'a' not ariable 'b'

    printf("b is %d", b);   // Prints value of b (still 22)

    return 0;     // Program ends
}