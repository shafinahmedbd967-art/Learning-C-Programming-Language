#include <stdio.h>

int main(){

    /*
    CHAPTER 4 – PRACTICE SET

    Q3: A do while loop is executed:
    a. At least once.
    b. At least twice.
    c. At most once.

    Answer: a. At least once.
    Reason: In a do-while loop, the loop body executes first,
    and the condition is checked after execution.
    */

    int i = 5;

    // do-while loop example
    do{
        // This statement will execute at least once
        printf("The value of i is %d\n", i);

        i++;
    }while(i < 5);   // Condition becomes false but loop already executed once

    return 0;   // End of program
}