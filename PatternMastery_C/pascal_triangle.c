#include <stdio.h>

int main() {
    int n = 5, i, j, num;

    for(i = 0; i < n; i++) {
        num = 1;

        // space print
        for(j = 0; j < n - i; j++) {
            printf(" ");
        }

        // number print
        for(j = 0; j <= i; j++) {
            printf("%d ", num);
            num = num * (i - j) / (j + 1); // pascal logic
        }
        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 5)

     1
    1 1
   1 2 1
  1 3 3 1
 1 4 6 4 1
*/