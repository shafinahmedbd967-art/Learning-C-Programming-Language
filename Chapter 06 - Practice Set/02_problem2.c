#include <stdio.h>

/*
Question:
Write a program having a variable ‘i’. Print the address of ‘i’.
Pass this variable to a function and print its address.
Are these addresses same? Why?
*/

// Function that receives the value of i
void showAddress(int x) {

    /*
        x is a separate variable created when the function is called.
        Even though it receives the value of i, it has its own
        memory location inside the function.
    */

    printf("Address of x inside function = %p\n", &x);
}

int main() {

    // Declare variable i
    int i = 10;

    // Print address of i in main function
    printf("Address of i in main function = %p\n", &i);

    // Pass variable i to the function
    showAddress(i);
    //same address
    return 0;
}






// #include <stdio.h>

// /*
// Question:
// Write a program that passes a pointer to a function.
// Inside the function print:
// 1. The value of the pointer (address)
// 2. The value stored at that address.
// */

// int returning_5(int* ptr){

//     /*
//         ptr is a pointer variable.
//         It stores the address of the variable passed from main().
//     */

//     // Printing the address stored in ptr
//     printf("The value of ptr (address) is %p\n", ptr); 

//     /*
//         *ptr means dereferencing the pointer.
//         It accesses the value stored at that memory address.
//     */
//     printf("The value at ptr is %d\n", *ptr); 

//     // Function returns the integer value 5
//     return 5;
// }

// int main(){

//     // Declare an integer variable
//     int i = 2;

//     /*
//         Pointer variable ptr stores
//         the address of variable i
//     */
//     int* ptr = &i;

//     // Print the address of i
//     printf("The address of i is %p\n", &i); 

//     /*
//         Passing the pointer to the function
//         so the function can access the same address
//     */
//     returning_5(ptr);

//     return 0;
// }