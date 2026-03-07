#include <stdio.h>
#include <string.h>

// Define a structure named employee
struct employee
{
    int code;       // Employee ID
    float salary;   // Employee salary
    char name[10];  // Employee name
}; // Semicolon is required after structure definition

// Function prototype (declaration)
// This function will receive a structure variable
void show(struct employee e);


// Function definition
// The structure variable 'e' is received as a parameter
void show(struct employee e)
{
    // Print the structure members
    printf("Code is %d\nSalary is %f\nName is %s\n", e.code, e.salary, e.name);
}

int main()
{
    // Declare a structure variable
    struct employee e1;

    // Assign values to the structure members
    e1.code = 4511;
    strcpy(e1.name, "Shafin");  // Copy string into name
    e1.salary = 54.44;

    // Pass the structure variable to the function
    show(e1);

    return 0;
}