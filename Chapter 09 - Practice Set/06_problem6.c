// 6. Create an array of 5 complex numbers created in Problem 5 and display them

#include <stdio.h>

struct complex
{
    int real;
    int imag;
};

void display(struct complex c)
{
    printf("%d + %di\n", c.real, c.imag);
}

int main()
{
    struct complex arr[5];

    for(int i = 0; i < 5; i++)
    {
        printf("Enter real part: ");
        scanf("%d", &arr[i].real);

        printf("Enter imaginary part: ");
        scanf("%d", &arr[i].imag);
    }

    printf("\nComplex Numbers:\n");

    for(int i = 0; i < 5; i++)
    {
        display(arr[i]);
    }

    return 0;
}