#include <stdio.h>

// Function prototype
int sum(int, int);


// Function definition
int sum(int x, int y){
     printf("The sum is %d\n", x+y);
    return x+y;
}

int main(){
    int a = 1;
    int b = 2;

    // int c = a + b;
    // printf("The sum is %d\n", c);
    int c  = sum(a,b); // Function call
   // printf("%d\n", c);      // eita use korle function defination er vitore printf kora lagbe na 

    int a1 = 12;
    int b1 = 23;

    // int c1 = a1 + b1;
    // printf("The sum is %d\n", c1);
    int c1 = sum(a1,b1); // Function call
    //printf("%d\n", c1);    // eita use korle function defination er vitore printf kora lagbe na 

    int a2 = 2;
    int b2 = 27;

    // int c2 = a2 + b2;
    // printf("The sum is %d\n", c2);
    int c3 = sum(a2, b2); // Function call
  //  printf("%d\n", c3);   // eita use korle function defination er vitore printf kora lagbe na 

    return 0;
}








// #include <stdio.h>

// /*
// Function Syntax Structure:

// return_type function_name(parameter1, parameter2, ...){
//     // function body
//     return value;
// }
// */

// // -------- Function Declaration / Prototype --------
// int sum(int a, int b);

// // -------- Main Function --------
// int main(){

//     int x = 5;
//     int y = 7;

//     // Function Call
//     int result = sum(x, y);

//     // Print the returned result
//     printf("The sum is %d\n", result);

//     return 0;
// }

// // -------- Function Definition --------
// int sum(int a, int b){

//     int c;

//     // Add the two numbers
//     c = a + b;

//     // Return the result
//     return c;
// }











// #include <stdio.h>
// // Function prototype
// void display();
// int main() {
// int a; // Variable declaration
// display(); // Function call
// return 0; // Return statement
// }
// // Function definition
// void display() {
// }