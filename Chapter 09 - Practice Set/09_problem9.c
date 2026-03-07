// Question:
// Write a structure capable of storing date.
// Write a function to compare those dates.
// Do NOT use typedef.

#include <stdio.h>

// Structure to store a date
struct date
{
    int day;
    int month;
    int year;
};

// Function to compare two dates
int compare(struct date d1, struct date d2)
{
    // Compare years first
    if (d1.year > d2.year)
        return 1;
    if (d1.year < d2.year)
        return -1;

    // If years are equal, compare months
    if (d1.month > d2.month)
        return 1;
    if (d1.month < d2.month)
        return -1;

    // If months are equal, compare days
    if (d1.day > d2.day)
        return 1;
    if (d1.day < d2.day)
        return -1;

    // If everything is equal
    return 0;
}

int main()
{
    struct date d1, d2;

    // Taking input for first date
    printf("Enter first date (day month year): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    // Taking input for second date
    printf("Enter second date (day month year): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    int result = compare(d1, d2);

    // Display result
    if (result == 1)
        printf("First date is later than second date\n");
    else if (result == -1)
        printf("First date is earlier than second date\n");
    else
        printf("Both dates are equal\n");

    return 0;
}