#include <stdio.h>

int main() {
    int n = 5, i, j;

    for(i = 0; i < 2*n - 1; i++) {
        for(j = 0; j < 2*n - 1; j++) {

            // minimum distance ber kore layer determine kortesi
            int min = i;
            if(j < min) min = j;
            if((2*n-2-i) < min) min = 2*n-2-i;
            if((2*n-2-j) < min) min = 2*n-2-j;

            printf("%d ", n - min);
        }
        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 5)

5 5 5 5 5 5 5 5 5
5 4 4 4 4 4 4 4 5
5 4 3 3 3 3 3 4 5
5 4 3 2 2 2 3 4 5
5 4 3 2 1 2 3 4 5
5 4 3 2 2 2 3 4 5
5 4 3 3 3 3 3 4 5
5 4 4 4 4 4 4 4 5
5 5 5 5 5 5 5 5 5
*/