#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    int* ptr;   // integer pointer ডিক্লেয়ার

    scanf("%d", &n);  
    // user থেকে array এর size ইনপুট নেওয়া হচ্ছে

    ptr = (int*) malloc(n * sizeof(int));  
    // malloc ব্যবহার করে n সংখ্যক integer এর জন্য dynamic memory allocate করা হচ্ছে

    // int arr[n]; // পুরনো C standard এ allowed নয়

    ptr[0] = 3;  
    // array এর প্রথম element এ 3 রাখা হচ্ছে

    free(ptr);  
    // malloc দিয়ে নেওয়া memory মুক্ত (free) করা হচ্ছে

    printf("%d", ptr[0]);  
    // ⚠️ এখানে সমস্যা আছে (freed memory access করা হচ্ছে)

    return 0;
}