#include <stdio.h>

// Function prototype
int sum(int, int);

// Function definition
int sum(int a, int b){
    
    // Here a receives a copy of x
    // Changing a will NOT change x in main()
    a = 6; 

    // Returning the sum
    return a + b;
}

int main(){

    int x = 1, y = 6;   // Two integer variables

    // Function call
    // x and y values are copied into a and b
    printf("The sum of 1 and 6 is %d\n", sum(x, y));

    // x remains unchanged because C uses call by value
    printf("The value of x is %d", x);

    return 0;
}