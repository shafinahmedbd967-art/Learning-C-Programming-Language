#include <stdio.h>
#include <stdlib.h>

/*
Question 4:
Create an array dynamically capable of storing 5 integers.
Now use realloc so that it can store 10 integers.

Question 6:
Attempt problem 4 using calloc().
*/

int main()
{
    int n = 5;          // শুরুতে array এর size 5
    int *ptr;

    ptr = (int *)calloc(n, sizeof(int));
    // calloc ব্যবহার করে 5টি integer এর জন্য memory allocate করা হচ্ছে
    // সব value শুরুতে 0 থাকবে

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
        // user থেকে 5টি integer ইনপুট নেওয়া হচ্ছে
    }

    printf("The Array is \n");

    for (int i = 0; i < n; i++)
    {
        printf("%d \n", ptr[i]);
        // প্রথম 5টি value প্রিন্ট
    }

    n = 10;  
    // এখন array এর size 10 করা হচ্ছে

    ptr = (int *)realloc(ptr, n * sizeof(int));
    // realloc ব্যবহার করে memory বাড়িয়ে 10টি integer করা হচ্ছে

    for (int i = 5; i < n; i++)
    {
        scanf("%d", &ptr[i]);
        // নতুন 5টি element ইনপুট নেওয়া হচ্ছে
    }

    printf("The Array after realloc is \n");

    for (int i = 0; i < n; i++)
    {
        printf("%d \n", ptr[i]);
        // সব 10টি element প্রিন্ট
    }

    free(ptr);  
    // allocated memory মুক্ত করা হচ্ছে

    return 0;
}