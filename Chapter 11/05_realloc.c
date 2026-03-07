#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 5;          // শুরুতে array এর size 5 ধরা হয়েছে
    int* ptr;           // integer pointer ডিক্লেয়ার

    ptr = (int*) malloc(n * sizeof(int));  
    // malloc ব্যবহার করে 5টা integer এর জন্য memory allocate করা হচ্ছে

    ptr[0] = 3;  
    // array এর প্রথম element এ 3 রাখা হচ্ছে

    printf("%d\n", ptr[0]);
    // প্রথম element প্রিন্ট করা হচ্ছে

    ptr = (int*) realloc(ptr, 10 * sizeof(int));  
    // realloc ব্যবহার করে memory size বাড়িয়ে 10টা integer করা হচ্ছে
    // আগের data (ptr[0] = 3) সাধারণত একই থাকে

    printf("%d", ptr[0]);
    // আবার প্রথম element প্রিন্ট করা হচ্ছে

    free(ptr);  
    // allocated memory মুক্ত করা হচ্ছে

    return 0;
}