#include <stdio.h>

/* 
Question: Write a program to read three integers from a file.
*/

int main(){
    FILE *fptr;   // FILE টাইপের একটি পয়েন্টার ডিক্লেয়ার করা হয়েছে
    int num1, num2, num3;   // তিনটি integer ভ্যারিয়েবল

    fptr = fopen("file.txt", "r");  
    // "file.txt" ফাইলটি read মোডে খোলা হচ্ছে

    fscanf(fptr, "%d %d %d", &num1, &num2, &num3);  
    // ফাইল থেকে তিনটি integer পড়া হচ্ছে এবং num1, num2, num3 তে রাখা হচ্ছে

    printf("The values are %d %d %d \n", num1, num2, num3);  
    // পড়া মানগুলো স্ক্রিনে প্রিন্ট করা হচ্ছে
    
    fclose(fptr);  
    // ফাইল বন্ধ করা হচ্ছে

    return 0;  
}