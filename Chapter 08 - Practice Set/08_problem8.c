#include <stdio.h>

/*
Question:
8. Write a program to count the occurrence of a given character in a string.

Concept:
- Take a string from the user.
- Take a character to search in the string.
- Use a loop to check every character of the string.
- Increase a counter whenever the character matches.
*/

int main()
{
    char str[100];
    char ch;
    int count = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter a character to count: ");
    scanf(" %c", &ch);  // space before %c ignores previous newline

    // Loop through the string
    for (int i = 0; str[i] != '\0'; i++)
    {
        // Check if the current character matches the given character
        if (str[i] == ch)
        {
            count++;   // Increase counter
        }
    }

    // Print the total occurrence
    printf("The character '%c' appears %d times in the string.\n", ch, count);

    return 0;
}