#include <stdio.h>
#include <stdlib.h>

/*
Question 1:
Write a program to dynamically create an array of size 6 capable of storing 6 integers.

Question 3:
Solve problem 1 using calloc().
*/

int main()
{
    int n = 6;          // array এর size 6
    int *ptr;           // integer pointer ডিক্লেয়ার

    ptr = (int *)calloc(n, sizeof(int));
    // calloc ব্যবহার করে 6টি integer এর জন্য memory allocate করা হচ্ছে
    // calloc এর বিশেষত্ব হলো সব element শুরুতে 0 দিয়ে initialize হয়

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
        // user থেকে 6টি integer ইনপুট নেওয়া হচ্ছে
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