#include <stdio.h>

/*
Question:
7. Write a program to decrypt the string encrypted using the encrypt function 
in problem 6.

Concept:
- In problem 6, encryption was done by adding 1 to the ASCII value of each character.
- To decrypt the string, we subtract 1 from the ASCII value of each character.
- This returns the original string.
*/

int main()
{
    char str[100];
    int i = 0;

    printf("Enter the encrypted string: ");
    scanf("%s", str);

    // Decrypt the string by subtracting 1 from each character
    while (str[i] != '\0')
    {
        str[i] = str[i] - 1;  // Subtract 1 from ASCII value
        i++;
    }

    printf("Decrypted string: %s\n", str);

    return 0;
}











// #include <stdio.h>
// #include <string.h>

// int main(){
//     char str[] = "Nfsb!tbbsb!qbjtb!ubljzf!lf!offdif!cmbdl!qpmz!nf!ibj";
//     for (int i = 0; i < strlen(str); i++)
//     {
//        str[i] = str[i] - 1;
//     }

//     printf("%s", str);
    
//     return 0;
// }