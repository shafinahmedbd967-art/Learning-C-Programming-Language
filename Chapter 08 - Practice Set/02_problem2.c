#include <stdio.h>
#include <string.h>

/*
Question:
Write a program to take a string as input from the user using %c and %s
and confirm that the strings are equal.

Concept:
- First string is read character by character using %c with a for loop.
- Second string is read using %s.
- strcmp() is used to compare the two strings.
*/

int main()
{
    char str1[100];  // String that will be read using %c
    char str2[100];  // String that will be read using %s
    char ch;

    printf("Enter a string (without spaces): ");

    // Read characters one by one using %c
    for (int i = 0; i < 100; i++)
    {
        scanf("%c", &ch);

        // Stop reading if Enter is pressed
        if (ch == '\n')
        {
            str1[i] = '\0';  // End the string
            break;
        }

        str1[i] = ch;
    }

    // Read second string using %s
    printf("Enter the same string again: ");
    scanf("%s", str2);

    // Compare both strings
    if (strcmp(str1, str2) == 0)
    {
        printf("Strings are equal.\n");
    }
    else
    {
        printf("Strings are not equal.\n");
    }

    return 0;
}