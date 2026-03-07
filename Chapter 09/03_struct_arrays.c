#include <stdio.h>

struct employee
{
    int code; // This declares a new user defined data type!
    float salary;
    char name[10];
}; // semicolon is important

int main()
{
    struct employee facebook[100]; // an array of structures
    // we can access the data using:
    facebook[0].code = 100;
    facebook[1].salary = 77;
    struct employee Shafin = {100, 71.22, "Shafin"};
    printf("%d %f %s", Shafin.code, Shafin.salary, Shafin.name);
    return 0;
}