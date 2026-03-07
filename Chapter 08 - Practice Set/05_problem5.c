#include <stdio.h>

/*
Question:
Write your own version of strcpy function from <string.h>

Concept:
- strcpy() copies one string (source) into another string (destination).
- The copying continues until the null character '\0' is reached.
- We must also copy the null character to properly terminate the string.
*/

// Custom version of strcpy()
void my_strcpy(char dest[], char src[])
{
    int i = 0;

    // Copy characters from source to destination
    while (src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }

    // Add null character at the end
    dest[i] = '\0';
}

int main()
{
    char source[100];
    char destination[100];

    printf("Enter a string: ");
    scanf("%s", source);

    // Call our custom strcpy function
    my_strcpy(destination, source);

    printf("Copied string is: %s\n", destination);

    return 0;
}