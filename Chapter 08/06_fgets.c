// #include <stdio.h>

// int main()
// {
//     char str[10];   // array size 10

//     // gets() input size check করে না
//     // user যদি 20 character দেয় তাহলে program crash হতে পারে
//     gets(str);

//     printf("You entered: %s", str);

//     return 0;
// }



#include <stdio.h>

int main()
{
    char str[10];  // array size 10

    // fgets(string_name, array_size, input_source)
    // এখানে maximum 9 character read হবে (1টা '\0' এর জন্য)
    fgets(str, 10, stdin);

    printf("You entered: %s", str);

    return 0;
}