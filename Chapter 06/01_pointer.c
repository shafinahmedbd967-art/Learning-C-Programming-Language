// #include <stdio.h>

// int main(){

//     int i = 72;      // Integer variable i with value 72

//     int* j = &i;     // Pointer variable j stores the address of i
//                      // j is an integer pointer

//     int k = 67;      // Another integer variable

//     // Printing the address of variable i
//     printf("The address of i is %p\n", &i);

//     // Printing the address stored in pointer j (same as address of i)
//     printf("The address of i is %p\n", j);     //%u o dea jay

//     // Printing the address of variable k
//     printf("The address of 67(variable k) is %p\n", &k);

//     // * is the dereference operator
//     // *(&i) means "value at address of i"
//     // So it prints the value stored in i
//     printf("The value at address j is %d\n", *(&i));

//     return 0;
// }






#include <stdio.h>

int main(){

    int i = 8;      // Create an integer variable i and store value 8 in it

    int *j;         // Declare a pointer variable j
                    // j can store the address of an integer variable

    j = &i;         // &i means "address of i"
                    // So the address of i is stored inside pointer j
                    // Now j is pointing to i

    // i = 8
    // j = address of i
    // *j = value stored at that address = 8
    // কারণ *j মানে j যে address এ point করছে সেই address এর value।

    printf("Value of i = %d\n", i);      // Directly printing value of i
    printf("Address of i = %p\n", &i);   // Printing address of i
    printf("Value stored in j = %p\n", j); // j stores address of i
    printf("Value at address j = %d\n", *j); // *j means value at address stored in j (which is 8)

    return 0;
}