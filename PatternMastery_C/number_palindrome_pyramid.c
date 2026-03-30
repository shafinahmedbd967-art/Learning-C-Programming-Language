#include <stdio.h>

int main() {
    int n = 5, i, j;

    for(i = 1; i <= n; i++) {

        // space print
        for(j = 1; j <= n - i; j++)
            printf(" ");

        // increasing number
        for(j = 1; j <= i; j++)
            printf("%d", j);

        // decreasing number
        for(j = i - 1; j >= 1; j--)
            printf("%d", j);

        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 5)

    1
   121
  12321
 1234321
123454321
*/