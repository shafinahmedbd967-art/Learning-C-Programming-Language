#include <stdio.h>
#include <string.h>

// typedef is used to create a new name (alias) for a data type
// Here we create a structure 'employee' and give it a shorter name 'Emp'
typedef struct employee
{
    int code;       // Employee ID
    float salary;   // Employee salary
    char name[10];  // Employee name
} Emp;  // Now 'Emp' can be used instead of 'struct employee'

int main()
{
    // Declare a structure variable using typedef name
    Emp e1;

    // Create a pointer to the structure
    Emp* ptr1 = &e1;

    // Assign values to structure members
    e1.code = 4511;
    strcpy(e1.name, "Shafin");  // Copy string into name
    e1.salary = 54.44;

    // Access structure members using normal variable
    printf("%d %f %s\n", e1.code, e1.salary, e1.name);

    // Access structure members using pointer and arrow operator
    printf("%d %f %s\n", ptr1->code, ptr1->salary, ptr1->name);

    return 0;
}