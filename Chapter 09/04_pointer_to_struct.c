#include <stdio.h>

// Define a structure named employee
struct employee
{
    int code;       // Employee ID
    float salary;   // Employee salary
    char name[10];  // Employee name
}; // Semicolon is required after structure definition

int main()
{
    struct employee e1;  // Declare a structure variable

    e1.code = 56;        // Assign value to the member 'code'

    // Declare a pointer to a structure
    struct employee *ptr;

    // Store the address of structure variable e1 in the pointer
    ptr = &e1;

    /*
    Accessing structure members using pointer:

    1. (*ptr).code
       - First dereference the pointer (*ptr)
       - Then access the member using dot operator

    2. ptr->code
       - Arrow operator is a shortcut for (*ptr).code
       - Used when accessing structure members through pointers
    */

    // Both statements below are the same
    // printf("%d", (*ptr).code);

    printf("%d", ptr->code);  // Preferred and easier way

    return 0;
}