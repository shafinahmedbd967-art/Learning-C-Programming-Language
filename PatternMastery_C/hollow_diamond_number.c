#include <stdio.h>

int main() {
    int n = 5, i, j;

    // upper part
    for(i = 1; i <= n; i++) {
        // space print
        for(j = 1; j <= n - i; j++) {
            printf(" ");
        }

        // number print
        for(j = 1; j <= (2 * i - 1); j++) {
            if(j == 1 || j == (2 * i - 1))
                printf("%d", i); // only border print
            else
                printf(" ");
        }
        printf("\n");
    }

    // lower part
    for(i = n - 1; i >= 1; i--) {
        for(j = 1; j <= n - i; j++) {
            printf(" ");
        }

        for(j = 1; j <= (2 * i - 1); j++) {
            if(j == 1 || j == (2 * i - 1))
                printf("%d", i);
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 5)

    1
   2 2
  3   3
 4     4
5       5
 4     4
  3   3
   2 2
    1
*/