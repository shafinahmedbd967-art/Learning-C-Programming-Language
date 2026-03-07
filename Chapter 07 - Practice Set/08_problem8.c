#include <stdio.h>

int main() {
    int table[3][10];   // 3x10 array to store multiplication tables
    int num[3];         // Array to store user input numbers

    // Taking input from user
    printf("Enter 3 numbers to generate their multiplication tables:\n");
    for(int i = 0; i < 3; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &num[i]);
    }

    // Generating multiplication tables
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 10; j++) {
            table[i][j] = num[i] * (j + 1);
        }
    }

    // Displaying the tables
    for(int i = 0; i < 3; i++) {
        printf("\nMultiplication table of %d:\n", num[i]);
        for(int j = 0; j < 10; j++) {
            printf("%d ", table[i][j]);
        }
        printf("\n");
    }

    return 0;
}