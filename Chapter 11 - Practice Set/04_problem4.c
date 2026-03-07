#include <stdio.h>
#include <stdlib.h>

/*
Question:
Create an array dynamically capable of storing 5 integers.
Now use realloc so that it can now store 10 integers.
*/

int main()
{
    int n = 5;        // শুরুতে array এর size 5
    int *ptr;         // integer pointer ডিক্লেয়ার

    ptr = (int *)calloc(n, sizeof(int));
    // calloc ব্যবহার করে 5টি integer এর জন্য memory allocate করা হচ্ছে
    // শুরুতে সব value 0 হবে

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
        // user থেকে 5টি integer ইনপুট নেওয়া হচ্ছে
    }

    printf("The Array is \n");

    for (int i = 0; i < n; i++)
    {
        printf("%d \n", ptr[i]);
        // প্রথম 5টি element প্রিন্ট করা হচ্ছে
    }

    n = 10;  
    // এখন array এর size 10 করা হচ্ছে

    ptr = (int *)realloc(ptr, 10 * sizeof(int));
    // realloc ব্যবহার করে memory size বাড়িয়ে 10টি integer করা হচ্ছে

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
        // এখন 10টি integer ইনপুট নেওয়া হচ্ছে
    }

    printf("The Array is \n");

    for (int i = 0; i < n; i++)
    {
        printf("%d \n", ptr[i]);
        // সব 10টি element প্রিন্ট করা হচ্ছে
    }

    free(ptr);  
    // allocated memory মুক্ত করা হচ্ছে

    return 0;
}