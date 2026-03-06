#include <stdio.h>

int main() {

    // \n → New Line
    printf("Hello\nWorld\n\n");

    // \t → Horizontal Tab (space tab)
    printf("Hello\tWorld\n");

    // \\ → Backslash
    printf("This is a backslash: \\\n");

    // \" → Double Quote
    printf("She said, \"Hello!\"\n");

    // \' → Single Quote
    printf("It\'s a nice day\n");

    // \r → Carriage Return (moves cursor to beginning of line)
    printf("Hello\rWorld\n");

    // \b → Backspace (moves cursor one position back)
    printf("Helloo\b\n");

    // \a → Alert (Beep sound - may not work in modern systems)
    printf("This makes a beep sound\a\n");

    // \f → Form Feed (page break, rarely used now)
    printf("Hello\fWorld\n");

    // \v → Vertical Tab (rarely used)
    printf("Hello\vWorld\n");

    // \0 → Null character (string terminator)
    char str[] = "Hello\0World";
    printf("String with null character: %s\n", str);

    // \? → Question mark (rarely needed)
    printf("This is a question mark: \?\n");

    return 0;  
}