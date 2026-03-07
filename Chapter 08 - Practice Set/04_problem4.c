#include <stdio.h>

/*
Question:
4. Write a function slice() to slice a string. It should change the original string
such that it becomes the sliced string. Take 'm' and 'n' as the starting and
ending positions for the slice.

Concept:
- We copy characters from index m to n from the original string.
- Then we shift them to the beginning of the same string.
- Finally we add the null character '\0' to terminate the string.
*/

void slice(char str[], int m, int n)
{
    int i, j = 0;

    // Copy characters from position m to n
    for (i = m; i <= n; i++)
    {
        str[j] = str[i];
        j++;
    }

    // Add null character to end the sliced string
    str[j] = '\0';
}

int main()
{
    char str[] = "Programming";

    printf("Original string: %s\n", str);

    // Slice from index 3 to 7
    slice(str, 3, 7);

    printf("Sliced string: %s\n", str);

    return 0;
}