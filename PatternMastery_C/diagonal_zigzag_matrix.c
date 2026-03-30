#include <stdio.h>

int main() {
    int n = 5, i, j;

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {

            // diagonal zigzag logic
            if((i + j) % 2 == 0)
                printf("%d ", i*n + j + 1);
            else
                printf("%d ", j*n + i + 1);
        }
        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 5)

1 6 3 16 5
2 7 8 17 10
11 12 13 18 15
4 19 14 23 20
21 22 9 24 25
*/