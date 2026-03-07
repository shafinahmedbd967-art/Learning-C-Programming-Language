#include <stdio.h>
#include <string.h>

// Structure declaration
struct employee
{
    int code;
    float salary;
    char name[20];
};

int main()
{
    struct employee e1;     // structure variable
    struct employee *ptr;   // pointer to structure

    ptr = &e1;  // pointer stores the address of e1

    // Using arrow operator to access structure members through pointer
    ptr->code = 101;
    ptr->salary = 50000.50;
    strcpy(ptr->name, "John");

    // Printing values using arrow operator
    printf("Employee Code: %d\n", ptr->code);
    printf("Employee Salary: %.2f\n", ptr->salary);
    printf("Employee Name: %s\n", ptr->name);

    return 0;
}