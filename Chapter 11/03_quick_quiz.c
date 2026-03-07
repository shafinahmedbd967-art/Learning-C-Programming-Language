#include <stdio.h>
#include <stdlib.h>

/*
Quick Quiz:
Write a program to create an array of size n using calloc 
where n is an integer entered by the user.
*/

int main(){
    int n;
    int* ptr;   // integer pointer ডিক্লেয়ার করা হয়েছে

    scanf("%d", &n);  
    // user থেকে array এর size (n) ইনপুট নেওয়া হচ্ছে

    ptr = (int*) calloc(n, sizeof(int));  
    // calloc ব্যবহার করে n সংখ্যক integer এর জন্য memory allocate করা হচ্ছে
    // calloc এর বিশেষত্ব হলো এটি শুরুতে সব element কে 0 দিয়ে initialize করে

    // int arr[n]; // পুরনো C standard এ allowed নয়

    ptr[0] = 3;  
    // array এর প্রথম element এ 3 রাখা হয়েছে

    printf("%d", ptr[0]);  
    // প্রথম element প্রিন্ট করা হচ্ছে

    free(ptr);  
    // allocate করা memory মুক্ত করা হচ্ছে

    return 0;
}