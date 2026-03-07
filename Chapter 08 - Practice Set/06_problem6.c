#include <stdio.h>

/*
Question:
6. Write a program to encrypt a string by adding 1 to the ASCII value of its characters.

Concept:
- Each character in the string has an ASCII value.
- To encrypt the string, we increase the ASCII value of each character by 1.
- Example: 
  'a' -> 'b'
  'b' -> 'c'
  'A' -> 'B'
*/

int main()
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    // Encrypt the string
    while (str[i] != '\0')
    {
        str[i] = str[i] + 1;  // Add 1 to ASCII value
        i++;
    }

    printf("Encrypted string: %s\n", str);

    return 0;
}