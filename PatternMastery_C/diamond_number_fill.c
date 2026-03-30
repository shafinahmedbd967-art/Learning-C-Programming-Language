#include <stdio.h>

int main() {
    int n = 5, i, j, num = 1;

    // upper part
    for(i = 1; i <= n; i++) {

        for(j = 1; j <= n - i; j++)
            printf(" ");

        for(j = 1; j <= i; j++) {
            printf("%d ", num++);
        }

        printf("\n");
    }

    // lower part
    for(i = n - 1; i >= 1; i--) {

        for(j = 1; j <= n - i; j++)
            printf(" ");

        for(j = 1; j <= i; j++) {
            printf("%d ", num++);
        }

        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 5)

    1
   2 3
  4 5 6
 7 8 9 10
11 12 13 14 15
 16 17 18 19
  20 21 22
   23 24
    25
*/