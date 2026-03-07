/*
Question 5:
Write a program with a structure representing a complex number.
Write the structure using the 'typedef' keyword.

A complex number has two parts:
1. Real part
2. Imaginary part
Example: 3 + 4i
*/

#include <stdio.h>

// typedef ব্যবহার করে complex number এর structure তৈরি
typedef struct
{
    float real;      // real part
    float imaginary; // imaginary part
} Complex;           // struct এর নতুন type নাম Complex

int main()
{
    Complex c1; // Complex type এর variable declare

    // user থেকে complex number এর real এবং imaginary part input নেওয়া
    printf("Enter real part: ");
    scanf("%f", &c1.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c1.imaginary);

    // complex number print করা
    printf("Complex Number = %.2f + %.2fi\n", c1.real, c1.imaginary);

    return 0; // program শেষ
}