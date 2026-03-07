#include <stdio.h>

/*
Question: Write a program to modify a file containing an integer 
to double its value.
*/

int main()
{
    FILE *ptr;   // FILE টাইপের একটি পয়েন্টার
    int num;     // ফাইল থেকে পড়া integer রাখার জন্য ভ্যারিয়েবল

    ptr = fopen("int.txt", "r");  
    // "int.txt" ফাইলটি read মোডে খোলা হচ্ছে

    fscanf(ptr, "%d", &num);  
    // ফাইল থেকে integer পড়া হচ্ছে এবং num এ রাখা হচ্ছে

    fclose(ptr);  
    // read শেষ হওয়ায় ফাইল বন্ধ করা হচ্ছে

    ptr = fopen("int.txt", "w");  
    // একই ফাইল আবার write মোডে খোলা হচ্ছে

    fprintf(ptr, "%d", 2*num);  
    // আগের সংখ্যার দ্বিগুণ (double) করে ফাইলে লেখা হচ্ছে

    fclose(ptr);  
    // ফাইল বন্ধ করা হচ্ছে

    return 0;
}