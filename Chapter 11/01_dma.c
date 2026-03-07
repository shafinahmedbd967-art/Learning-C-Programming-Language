#include <stdio.h>
#include <stdlib.h>   // malloc ব্যবহার করার জন্য এই লাইব্রেরি লাগে

int main(){
    int n;
    int* ptr;   // integer pointer ডিক্লেয়ার করা হয়েছে

    scanf("%d", &n);  
    // user থেকে কতগুলো integer নেওয়া হবে তা ইনপুট নেওয়া হচ্ছে

    ptr = (int*) malloc(n * sizeof(int));  
    // malloc ব্যবহার করে dynamic memory allocate করা হচ্ছে
    // n সংখ্যক integer এর জন্য মেমোরি তৈরি করা হচ্ছে

    // int arr[n]; // Not allowed in old C (C89 standard)

    ptr[0] = 3;  
    // pointer এর প্রথম element এ 3 রাখা হয়েছে

    ptr[1] = 6;  
    // pointer এর দ্বিতীয় element এ 6 রাখা হয়েছে

    printf("%d", ptr[0]);  
    // প্রথম element প্রিন্ট করা হচ্ছে

    return 0;
}