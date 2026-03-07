#include <stdio.h>
#include <stdlib.h>

/*
Question:
Write a program to dynamically create an array of size 6 
capable of storing 6 integers.
*/

int main(){ 
    int n = 6;        // array এর size 6
    int* ptr;         // integer pointer ডিক্লেয়ার

    ptr = (int*) malloc(n * sizeof(int));
    // malloc ব্যবহার করে 6টি integer রাখার জন্য memory allocate করা হচ্ছে

    ptr[0] = 45;     
    // array এর প্রথম element এ 45 রাখা হয়েছে

    printf("%d \n", ptr[0]);
    // প্রথম element প্রিন্ট করা হচ্ছে
    
    free(ptr);  
    // allocated memory মুক্ত করা হচ্ছে

    return 0;
}