#include <stdio.h>

/*
Question:
9. Write a program to check whether a given character is present in a string or not.

Concept:
- Take a string input from the user.
- Take a character to search.
- Traverse the string using a loop.
- If the character matches any element of the string, it is present.
*/

int main()
{
    char str[100];
    char ch;
    int found = 0;   // Flag variable

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter a character to search: ");
    scanf(" %c", &ch);   // Space before %c avoids newline issue

    // Traverse the string
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
        {
            found = 1;   // Character found
            break;       // Exit loop
        }
    }

    // Check the flag
    if (found == 1)
    {
        printf("Character '%c' is present in the string.\n", ch);
    }
    else
    {
        printf("Character '%c' is NOT present in the string.\n", ch);
    }

    return 0;
}