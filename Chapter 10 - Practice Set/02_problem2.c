#include <stdio.h>

/*
Question: Write a program to generate multiplication table of a given number
in text format. Make sure that the file is readable and well formatted.
*/

int main(){
    FILE *fptr;        // FILE টাইপের একটি পয়েন্টার ডিক্লেয়ার করা হয়েছে
    int num = 4;       // যেই সংখ্যার নামতা তৈরি করা হবে

    fptr = fopen("table.txt", "w");  
    // "table.txt" ফাইলটি write মোডে খোলা হচ্ছে
    // যদি ফাইল না থাকে তাহলে নতুন ফাইল তৈরি হবে

    for (int i = 0; i < 10; i++)
    {
        fprintf(fptr, "%d", num*(i+1));  
        // নামতার মান ফাইলে লেখা হচ্ছে

        fprintf(fptr, "%c", '\n');  
        // প্রতিটি লাইনের পরে নতুন লাইন দেওয়া হচ্ছে
    }

    fclose(fptr);  // ফাইল বন্ধ করা হচ্ছে
    
    return 0;
}