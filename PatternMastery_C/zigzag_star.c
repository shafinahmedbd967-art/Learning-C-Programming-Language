#include <stdio.h>

int main() {
    int n = 9, i, j;

    for(i = 1; i <= 3; i++) {
        for(j = 1; j <= n; j++) {

            // zigzag condition
            if((i + j) % 4 == 0 || (i == 2 && j % 4 == 0))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 9)

   *   *
 *   *  
   *   *
*/