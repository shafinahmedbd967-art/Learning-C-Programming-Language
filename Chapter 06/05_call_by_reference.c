#include <stdio.h>

/*
    Function Prototype
    ------------------
    sum() takes two integer pointers as parameters.
    Instead of receiving copies of values, it receives
    the memory addresses of the variables.
*/
int sum(int *, int *);

/*
    Function Definition
    -------------------
    This function demonstrates the concept of POINTERS and
    PASS BY REFERENCE in C.

    Since we pass the address of variables from main(),
    any modification done through the pointer will change
    the original variable in main().
*/
int sum(int* a, int* b){

    /*
        *a means "value stored at the address a".

        Here we change the value stored at the address of x.
        Since 'a' points to x (because we passed &x),
        this line changes x to 6.
    */
    *a = 6;

    /*
        Return the sum of the values stored
        at the addresses pointed to by a and b.
    */
    return (*a + *b);
}

int main(){

    /*
        Two integer variables are created.
        x = 1
        y = 6
    */
    int x = 1, y = 6;

    /*
        &x and &y mean "address of x" and "address of y".

        We pass these addresses to the function sum().
        Therefore the function can directly modify x and y.
    */
    printf("The sum of 1 and 6 is %d\n", sum(&x, &y));

    /*
        Even though x was initially 1,
        the function sum() changed its value to 6
        using the pointer *a.

        This shows how PASS BY REFERENCE works.
    */
    printf("The value of x is %d", x);

    return 0;
}