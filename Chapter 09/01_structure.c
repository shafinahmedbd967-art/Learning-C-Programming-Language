#include <stdio.h>
#include <string.h>

// Definition of a structure named 'employee'
struct employee
{
    int code;        // Employee ID code
    float salary;    // Employee salary
    char name[10];   // Employee name (string)
}; // Semicolon is required after structure definition

int main()
{
    // Declare two variables of type struct employee
    struct employee e1, e2;

    // Assign values to the members of structure e1
    e1.code = 4511;                 // Assign employee code
    strcpy(e1.name, "Shafin");       // Copy string "Harry" into name
    e1.salary = 54.44;              // Assign salary

    // Print the values stored in structure e1
    printf("%d %f %s", e1.code, e1.salary, e1.name);

    return 0;
}