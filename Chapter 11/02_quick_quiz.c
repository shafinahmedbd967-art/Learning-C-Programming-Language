#include <stdio.h>
#include <stdlib.h>

/*
Quick Quiz:
Write a program to create a dynamic array of 5 floats using malloc()
*/

int main(){
    float n = 5;        // কতগুলো float element লাগবে (এখানে 5)
    float* ptr;         // float pointer ডিক্লেয়ার করা হয়েছে

    ptr = (float*) malloc(n * sizeof(float)); 
    // malloc ব্যবহার করে 5টা float এর জন্য dynamic memory allocate করা হচ্ছে

    ptr[0] = 3.345;     // array এর প্রথম element
    ptr[1] = 16.345;    // দ্বিতীয় element
    ptr[2] = 6.345;     // তৃতীয় element
    ptr[3] = 56.345;    // চতুর্থ element
    ptr[4] = 66.345;    // পঞ্চম element

    printf("%.2f\n", ptr[0]);  // প্রথম element প্রিন্ট
    printf("%.2f\n", ptr[1]);  // দ্বিতীয় element প্রিন্ট
    printf("%.2f\n", ptr[2]);  // তৃতীয় element প্রিন্ট
    printf("%.2f\n", ptr[3]);  // চতুর্থ element প্রিন্ট
    printf("%.2f\n", ptr[4]);  // পঞ্চম element প্রিন্ট

    free(ptr);   // malloc দিয়ে নেওয়া memory মুক্ত করা

    return 0;
}