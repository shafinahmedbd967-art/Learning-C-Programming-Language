#include <stdio.h>

int main() {
    int n = 5, i, j;

    // upper part
    for(i = 1; i <= n; i++) {

        // left side
        for(j = 1; j <= i; j++) {
            if(j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        // middle space
        for(j = 1; j <= 2*(n-i); j++)
            printf(" ");

        // right side
        for(j = 1; j <= i; j++) {
            if(j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    // lower part
    for(i = n; i >= 1; i--) {

        for(j = 1; j <= i; j++) {
            if(j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        for(j = 1; j <= 2*(n-i); j++)
            printf(" ");

        for(j = 1; j <= i; j++) {
            if(j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 5)

*        *
**      **
* *    * *
*  *  *  *
*   **   *
*   **   *
*  *  *  *
* *    * *
**      **
*        *
*/