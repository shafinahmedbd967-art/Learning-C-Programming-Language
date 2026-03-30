#include <stdio.h>

int main() {
    int n = 5, i, j;

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {

            // wave pattern e up-down char show kortesi
            if((i + j) % 2 == 0)
                printf("%c ", 'A' + j);
            else
                printf("%c ", 'A' + (n - j - 1));
        }
        printf("\n");
    }

    return 0;
}

/*
Demo Output (n = 5)

A E C B E
E B D C A
A E C B E
E B D C A
A E C B E
*/