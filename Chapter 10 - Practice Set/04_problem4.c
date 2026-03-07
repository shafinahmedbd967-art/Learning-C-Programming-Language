#include <stdio.h>

/*
Question: Take name and salary of two employees as input from the user 
and write them to a text file in the following format:

i. Name1, 3300
ii. Name2, 7700
*/

int main()
{
    FILE *ptr;   // FILE টাইপের একটি পয়েন্টার
    char name1[34], name2[34];   // দুইজন কর্মচারীর নাম রাখার জন্য character array
    int salary1, salary2;        // দুইজন কর্মচারীর salary রাখার জন্য integer

    ptr = fopen("salary.txt", "w");  
    // "salary.txt" ফাইলটি write মোডে খোলা হচ্ছে

    printf("Enter the name of Employee \n");
    scanf("%s", name1);   // প্রথম কর্মচারীর নাম ইনপুট নেওয়া

    printf("Enter the salary of Employee \n");
    scanf("%d", &salary1);   // প্রথম কর্মচারীর salary ইনপুট নেওয়া

    printf("Enter the name of Employee 2\n");
    scanf("%s", name2);   // দ্বিতীয় কর্মচারীর নাম ইনপুট নেওয়া

    printf("Enter the salary of Employee 2\n");
    scanf("%d", &salary2);   // দ্বিতীয় কর্মচারীর salary ইনপুট নেওয়া

    fprintf(ptr, "%s", name1);  
    // প্রথম কর্মচারীর নাম ফাইলে লেখা

    fprintf(ptr, "%s", ", ");  
    // নাম এবং salary এর মাঝে comma ও space

    fprintf(ptr, "%d", salary1);  
    // প্রথম কর্মচারীর salary লেখা

    fprintf(ptr, "%c", '\n');  
    // নতুন লাইনে যাওয়ার জন্য

    fprintf(ptr, "%s", name2);  
    // দ্বিতীয় কর্মচারীর নাম লেখা

    fprintf(ptr, "%s", ", ");  

    fprintf(ptr, "%d", salary2);  
    // দ্বিতীয় কর্মচারীর salary লেখা

    fprintf(ptr, "%c", '\n');  

    fclose(ptr);   // ফাইল বন্ধ করা

    return 0;
}