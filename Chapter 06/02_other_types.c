#include <stdio.h>

int main(){

    char i = 'A';          // Character variable i storing 'A'

    char* j = &i;          // Pointer j stores the address of i
                           // j is a pointer to a char variable

    float k = 5.232;       // Float variable k storing 5.232

    float* k1 = &k;        // Pointer k1 stores the address of float variable k

    // Printing the address of variable i
    printf("The address of i is %p\n", &i);

    // Printing the address stored in pointer j (same as &i)
    printf("The address of i is %p\n", j);

    // Printing the address of variable k
    printf("The address of k is %p\n", &k);

    // * is the dereference operator
    // *(&i) means value stored at address of i
    // Since i = 'A', it prints ASCII value of 'A'
    printf("The value at address j is %d\n", *(&i));
    // 'A' is 65

    return 0;
}

// #include <stdio.h>
// int main()
// {
//     int i = 8;
//     int *j;
//     j = &i;
//     printf("add i= %u\n", &i);
//     printf("add i= %u\n", j);
//     printf("add j= %u\n", &j);
//     printf("value i= %d\n", i);
//     printf("value i= %d\n", *(&i));
//     printf("value i= %d\n", *j);
//     // j er vitore ase i er address. 
//     //so *j ane i er address e jei value ase seita. ortath i er value 
//     return 0;
// }