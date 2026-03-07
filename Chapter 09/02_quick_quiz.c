// #include <stdio.h>
// #include <string.h>

// /*
// Quick Quiz:
// Write a program to store the details of 3 employees from user defined data.
// Use the structure declared above.

// Concept:
// - Use a structure to store employee details.
// - Create an array of structures to store multiple employees.
// - Take input from the user using a loop.
// */

// struct employee
// {
//     int code;        // Employee ID
//     float salary;    // Employee salary
//     char name[50];   // Employee name
// };

// int main()
// {
//     struct employee emp[3];   // Array to store 3 employees

//     // Take input for 3 employees
//     for (int i = 0; i < 3; i++)
//     {
//         printf("Enter details of employee %d\n", i + 1);

//         printf("Enter code: ");
//         scanf("%d", &emp[i].code);

//         printf("Enter salary: ");
//         scanf("%f", &emp[i].salary);

//         printf("Enter name: ");
//         scanf("%s", emp[i].name);

//         printf("\n");
//     }

//     // Display employee details
//     printf("Employee Details:\n");

//     for (int i = 0; i < 3; i++)
//     {
//         printf("Employee %d -> Code: %d, Salary: %.2f, Name: %s\n",
//                i + 1, emp[i].code, emp[i].salary, emp[i].name);
//     }

//     return 0;
// }




#include <stdio.h>
#include <string.h>

struct employee
{
int code; // This declares a new user defined data type!
float salary;
char name[10];
}; // semicolon is important

int main(){
    struct employee e1, e2, e3;

    printf("Enter the value of code\n");
    scanf("%d", &e1.code);

    printf("Enter the value of salary\n");
    scanf("%f", &e1.salary);

    printf("Enter the value of name\n");
    scanf("%s", &e1.name);
    printf("%d %f %s\n", e1.code, e1.salary, e1.name);


    printf("Enter the value of code\n");
    scanf("%d", &e2.code);

    printf("Enter the value of salary\n");
    scanf("%f", &e2.salary);

    printf("Enter the value of name\n");
    scanf("%s", &e2.name);
    printf("%d %f %s\n", e2.code, e2.salary, e2.name);



    printf("Enter the value of code\n");
    scanf("%d", &e3.code);

    printf("Enter the value of salary\n");
    scanf("%f", &e3.salary);

    printf("Enter the value of name\n");
    scanf("%s", &e3.name);
    printf("%d %f %s\n", e3.code, e3.salary, e3.name);
    
    return 0;
}