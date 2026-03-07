#include <stdio.h>

/*
Question:
Try problem 3 using call by value and verify that it does not change
the value of the said variable.

Problem 3:
Write a program to change the value of a variable to ten times of its current value.
*/

// Function using Call by Value
void changeValue(int num){

    /*
        Here num is a copy of the original variable.
        Any change made to num will NOT affect the
        original variable in main().
    */

    num = num * 10;

    printf("Value inside function = %d\n", num);
}

int main(){

    // Declare and initialize variable
    int value = 5;

    // Print original value
    printf("Original value before function call = %d\n", value);

    // Call function (passing value, not address)
    changeValue(value);

    /*
        Since we used call by value,
        the original variable does not change.
    */
    printf("Value after function call = %d\n", value);

    return 0;
}











// #include <stdio.h>

// /*
// Question:
// Try problem 3 using call by value and verify that it does not change
// the value of the variable in the main function.
// */

// // Function using call by value
// void change_to_thirty_times(int a){

//     /*
//         'a' is a copy of the variable passed from main().
//         Any modification here will only affect this copy,
//         not the original variable.
//     */

//     a = a * 10;

//     // Print value inside function
//     printf("Value of a inside function = %d\n", a);
// }

// int main(){

//     // Declare variable
//     int x = 45;

//     // Print original value
//     printf("The value of x before function call is %d\n", x);

//     // Call function (passing value, not address)
//     change_to_thirty_times(x);

//     /*
//         Since call by value is used,
//         the original variable x remains unchanged.
//     */
//     printf("The value of x after function call is %d\n", x);

//     return 0;
// }