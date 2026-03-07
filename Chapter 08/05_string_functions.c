#include <stdio.h>
#include <string.h>

int main()
{
    // String declaration
    char st[] = "SHAFIN";
    char s1[56] = "AHMED";
    char s2[56] = "DHAKAIYA";

    // -------------------------------
    // 1. strlen() → length of string
    // -------------------------------
    // এটি string এর length return করে (null character '\0' বাদ দিয়ে)
    printf("Length of st: %d\n", strlen(st));

    // -------------------------------
    // 2. strcpy() → copy string
    // -------------------------------
    char target[30];
    strcpy(target, st);   // st এর string target এ copy হবে
    printf("Copied string: %s\n", target);

    // -------------------------------
    // 3. strcat() → concatenate string
    // -------------------------------
    strcat(s1, s2);  // s1 + s2 → s1 এর সাথে s2 যোগ হবে
    printf("Concatenated string: %s\n", s1);

    // -------------------------------
    // 4. strcmp() → compare two strings
    // -------------------------------
    int a = strcmp("deep", "joke");
    // যদি string same হয় → 0
    // যদি first string ছোট হয় → negative
    // যদি first string বড় হয় → positive
    printf("Result of strcmp: %d\n", a);

    // -------------------------------
    // 5. strncmp() → compare n characters
    // -------------------------------
    int b = strncmp("apple", "apricot", 2);
    // প্রথম 2 character compare করবে
    printf("Result of strncmp: %d\n", b);

    // -------------------------------
    // 6. strchr() → find first occurrence of character
    // -------------------------------
    char str1[] = "programming";
    char *pos = strchr(str1, 'g');
    if (pos != NULL)
        printf("First occurrence of 'g': %s\n", pos);

    // -------------------------------
    // 7. strrchr() → find last occurrence of character
    // -------------------------------
    char *pos2 = strrchr(str1, 'g');
    if (pos2 != NULL)
        printf("Last occurrence of 'g': %s\n", pos2);

    // -------------------------------
    // 8. strstr() → find substring
    // -------------------------------
    char text[] = "Hello programming world";
    char *sub = strstr(text, "program");
    if (sub != NULL)
        printf("Substring found: %s\n", sub);

    // -------------------------------
    // 9. strtok() → split string into tokens
    // -------------------------------
    char sentence[] = "C programming is fun";
    char *token = strtok(sentence, " "); // space দিয়ে split

    printf("Tokens:\n");
    while (token != NULL)
    {
        printf("%s\n", token);
        token = strtok(NULL, " ");
    }

    return 0;
}