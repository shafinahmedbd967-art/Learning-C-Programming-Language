#include <stdio.h>

/*
Question:
3. Write your own version of strlen function from <string.h>

Concept:
- strlen() counts the number of characters in a string
- It stops counting when it reaches the null character '\0'
- Here we create our own function to do the same task
*/

// Custom function to calculate string length
int my_strlen(char str[])
{
    int i = 0;

    // Loop until null character is found
    while (str[i] != '\0')
    {
        i++;   // Increase counter
    }

    return i;  // Return length of string
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    // Call our custom strlen function
    int length = my_strlen(str);

    printf("Length of the string is: %d\n", length);

    return 0;
}