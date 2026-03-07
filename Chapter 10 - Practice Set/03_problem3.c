#include <stdio.h>

/*
Question: Write a program to read a text file character by character 
and write its content twice in a separate file.
*/

int main()
{
    char ch;          // একটি ক্যারেক্টার ভ্যারিয়েবল
    FILE *ptr;        // প্রথম ফাইলের জন্য পয়েন্টার (read)
    FILE *ptr2;       // দ্বিতীয় ফাইলের জন্য পয়েন্টার (write)

    ptr = fopen("shafin.txt", "r");
    // "harry.txt" ফাইলটি read মোডে খোলা হচ্ছে

    ptr2 = fopen("shafin3.txt", "a");
    // "harry3.txt" ফাইলটি append মোডে খোলা হচ্ছে
    // এখানে আমরা নতুন ডাটা ফাইলের শেষে যোগ করব

    while (1)   // ইনফিনিট লুপ
    {
        ch = fgetc(ptr); 
        // fgetc() দিয়ে ফাইল থেকে একটি করে ক্যারেক্টার পড়া হচ্ছে

        // যখন ফাইলের সব কনটেন্ট পড়া শেষ হবে তখন EOF আসবে
        if (ch == EOF)
        {
            break;   // লুপ বন্ধ
        }
        else{
            fprintf(ptr2, "%c", ch); 
            // ক্যারেক্টারটি নতুন ফাইলে লেখা হচ্ছে

            fprintf(ptr2, "%c", ch); 
            // একই ক্যারেক্টার আবার লেখা হচ্ছে (অর্থাৎ দুইবার)

            printf("%c", ch); 
            // স্ক্রিনে ক্যারেক্টার প্রিন্ট করা হচ্ছে
        }
    }

    fclose(ptr);   // প্রথম ফাইল বন্ধ
    fclose(ptr2);  // দ্বিতীয় ফাইল বন্ধ

    return 0;
}