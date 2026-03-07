//7. Create an array of size 3 x 10 containing multiplication tables of the numbers 2,7
//and 9 respectively.


#include <stdio.h>

int main()
{
    int table[3][10];   // Declare a 3x10 array
    int numbers[3] = {2, 7, 9};  // Numbers whose tables will be stored

    // Generate multiplication tables
    for(int i = 0; i < 3; i++)      // Loop for numbers (2,7,9)
    {
        for(int j = 0; j < 10; j++) // Loop for multiplication (1–10)
        {
            table[i][j] = numbers[i] * (j + 1); // Store result
        }
    }

    // Display the multiplication tables
    for(int i = 0; i < 3; i++)
    {
        printf("Multiplication table of %d:\n", numbers[i]);

        for(int j = 0; j < 10; j++)
        {
            printf("%d ", table[i][j]); // Print table values
        }

        printf("\n\n");
    }

    return 0;
}