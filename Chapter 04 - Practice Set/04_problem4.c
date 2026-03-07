#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET

    Q4: What can be done using one type of loop can also be done
    using the other two types of loops – true or false?

    Answer: TRUE

    Explanation:
    In C, the three loops are:
    1. for loop
    2. while loop
    3. do-while loop

    Any task done using one loop can also be done using the other
    two loops by adjusting initialization, condition, and increment.
    */

    int i;

    // Example using FOR loop
    for(i = 1; i <= 3; i++){
        printf("For loop: %d\n", i);
    }

    // Example using WHILE loop
    i = 1;   // initialization
    while(i <= 3){
        printf("While loop: %d\n", i);
        i++;   // increment
    }

    // Example using DO-WHILE loop
    i = 1;   // initialization
    do{
        printf("Do-while loop: %d\n", i);
        i++;   // increment
    }while(i <= 3);

    return 0;   // End of program
}