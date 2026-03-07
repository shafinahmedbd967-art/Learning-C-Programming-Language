#include <stdio.h>
#include <stdlib.h>

/*
Question:
Use the array in problem 1 to store 6 integers entered by the user.
*/

int main()
{
    int n = 6;          // array এর size 6
    int *ptr;           // integer pointer ডিক্লেয়ার

    ptr = (int *)malloc(n * sizeof(int));
    // malloc ব্যবহার করে 6টি integer রাখার জন্য memory allocate করা হচ্ছে

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
        // user থেকে 6টি integer ইনপুট নিয়ে array এ রাখা হচ্ছে
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d \n", ptr[i]);
        // array এর প্রতিটি element প্রিন্ট করা হচ্ছে
    }

    free(ptr);  
    // allocated memory মুক্ত করা হচ্ছে

    return 0;
}