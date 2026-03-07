#include <stdio.h>

/*
Question:
Which of the following is used to appropriately read a multi-word string?

1. gets()
2. puts()
3. printf()
4. scanf()

Correct Answer: 1. gets()

Explanation:
- gets() reads a full line including spaces (multi-word string).
- scanf("%s", ...) stops reading at the first space.
- printf() is used to print output.
- puts() is used to print a string with a newline.
*/

int main()
{
    char str[100];

    // gets() reads a multi-word string (including spaces)
    printf("Enter a multi-word string:\n");
    gets(str);

    // Print the entered string
    printf("You entered: %s\n", str);

    return 0;
}