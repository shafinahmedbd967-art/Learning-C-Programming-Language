#include <stdio.h>

int main(){

    int i = 6;          // Integer variable i storing value 6

    int* j = &i;        // Pointer j stores the address of i

    int** k = &j;       // Double pointer k stores the address of pointer j

    // Printing the value of i directly
    printf("The value of i is %d\n", i);

    // *j means value stored at the address stored in j
    // Since j points to i, it prints value of i
    printf("The value of i is %d\n", *j);

    // &i gives address of i
    // *(&i) means value at address of i → i
    printf("The value of i is %d\n", *(&i)); //*& e katakati jay

    // &j gives address of j
    // *(&j) gives value of j (which is address of i)
    // **(&j) dereferences again to get value stored at that address → i
    printf("The value of i is %d\n", **(&j)); 

    return 0;
}