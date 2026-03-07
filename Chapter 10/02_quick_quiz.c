// Quick Quiz: Modify the program above to check whether the file exists or not before
// opening the file.

#include <stdio.h>

int main()
{
    FILE *ptr;

    // Try to open the file in read mode
    ptr = fopen("shafin.txt", "r");

    // Check if the file exists
    if (ptr == NULL)
    {
        printf("File does not exist.\n");
        return 1;   // Stop the program if file is not found
    }

    // যদি file থাকে তাহলে নিচের code execute হবে
    int num;

    fscanf(ptr, "%d", &num);
    printf("The value of num is %d\n", num);

    fscanf(ptr, "%d", &num);
    printf("The value of num is %d\n", num);

    fclose(ptr);   // Close the file

    return 0;
}
