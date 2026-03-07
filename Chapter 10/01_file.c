#include <stdio.h>

int main()
{
    FILE *ptr;  
    // FILE pointer declare করা হচ্ছে, এটা file handle করার জন্য ব্যবহার হয়

    ptr = fopen("shafin.txt", "r");  
    // harry.txt file টি read mode ("r") এ open করা হচ্ছে

    int num;  
    // একটি integer variable declare করা হয়েছে

    fscanf(ptr, "%d", &num);  
    // file থেকে একটি integer read করা হচ্ছে

    printf("The value of num is %d \n", num);  
    // read করা integer print করা হচ্ছে

    fscanf(ptr, "%d", &num);  
    // আবার file থেকে আরেকটি integer read করা হচ্ছে

    printf("The value of num is %d \n", num);  
    // দ্বিতীয় integer টি print করা হচ্ছে

    fclose(ptr);  
    // file টি close করা হচ্ছে

    return 0;
}