#include <stdio.h>

int main(){

    int i = 0;   // Declare integer variable i and initialize it with 0

    // do-while loop: the loop body runs at least once before checking the condition
    do{
       // Print the current value of i
       printf("The value of i is %d\n", i);  

       // Increase the value of i by 1
       i++;
    } 
    // Condition is checked after executing the loop body
    while (i < 4);   // Loop will continue while i is less than 4
    
    return 0;   // End of program
}