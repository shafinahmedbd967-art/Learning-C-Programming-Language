#include <stdio.h>

// Function to count positive integers in an array
int countPositive(int arr[], int size)
{
    int count = 0;  // Variable to store number of positive integers

    // Loop through the array elements
    for(int i = 0; i < size; i++)
    {
        // Check if the element is positive
        if(arr[i] > 0)
        {
            count++;  // Increase count if element is positive
        }
    }

    return count;  // Return total count of positive numbers
}

int main()
{
    int arr[10], n;

    // Ask user for number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements from user
    printf("Enter the elements:\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Call the function and store result
    int result = countPositive(arr, n);

    // Display the result
    printf("Number of positive integers: %d\n", result);

    return 0;  // End of program
}