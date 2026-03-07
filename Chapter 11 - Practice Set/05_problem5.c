#include <stdio.h>
#include <stdlib.h>

/*
Question:
Create an array of multiplication table of 7 upto 10 (7 x 10 = 70).
Use realloc to make it store 15 numbers (from 7 x 1 to 7 x 15).
*/

int main()
{
    int n = 10;       // শুরুতে 10টি element রাখার জন্য size
    int *ptr;         // integer pointer ডিক্লেয়ার

    ptr = (int *)malloc(n * sizeof(int));
    // malloc ব্যবহার করে 10টি integer এর জন্য memory allocate করা হচ্ছে

    for (int i = 0; i < n; i++)
    {
        ptr[i] = 7 * (i + 1);   // 7 এর নামতা (7×1 থেকে 7×10)
    }

    printf("The Array is \n");

    for (int i = 0; i < n; i++)
    {
        printf("%d \n", ptr[i]);   // প্রথম 10টি value প্রিন্ট
    }

    n = 15;  
    // এখন array এর size 15 করা হচ্ছে

    ptr = (int *)realloc(ptr, 15 * sizeof(int));
    // realloc ব্যবহার করে memory বাড়িয়ে 15টি integer করা হচ্ছে

    for (int i = 0; i < n; i++)
    {
        ptr[i] = 7 * (i + 1);   // 7×1 থেকে 7×15 পর্যন্ত value রাখা
    }

    printf("The Array is \n");

    for (int i = 0; i < n; i++)
    {
        printf("%d \n", ptr[i]);   // সব 15টি value প্রিন্ট
    }

    free(ptr);  
    // allocated memory মুক্ত করা হচ্ছে

    return 0;
}