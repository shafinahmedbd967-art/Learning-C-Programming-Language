#include <stdio.h>

/*
Question:
Write a program containing a function which reverses the array passed to it.
*/

// Function to reverse the array
void reverseArray(int arr[], int size)
{
    int temp;

    /*
        Swap elements from start and end
        until the middle of the array
    */
    for (int i = 0; i < size / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = temp;
    }
}

int main()
{
    // Declare and initialize array
    int arr[5] = {10, 20, 30, 40, 50};

    printf("Original array:\n");

    // Print original array
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    // Call function to reverse the array
    reverseArray(arr, 5);

    printf("\nReversed array:\n");

    // Print reversed array
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}





// #include <stdio.h>

// /*
// Question:
// Write a program containing a function which reverses the array passed to it.
// */

// // Function to print array elements
// void printArray(int a[], int n){

//     /*
//         Loop through the array and print each element
//     */
//     for (int i = 0; i < n; i++)
//     {
//        printf("%d ", a[i]);
//     }

//     printf("\n");
// }

// // Function to reverse the array
// void reverse(int arr[], int n){

//    /*
//         Logic:
//         Swap the first element with the last,
//         second with second-last, and so on
//         until we reach the middle of the array.
//    */

//    int temp;

//    for (int i = 0; i < n/2; i++)
//    {
//         // Store current element in temporary variable
//         temp = arr[i];

//         // Replace arr[i] with last element
//         arr[i] = arr[n-i-1];

//         // Put stored value at the end position
//         arr[n-i-1] = temp;
//    }
// }

// int main(){

//     /*
//         Declare and initialize an array
//     */
//     int arr[] = {1, 2, 3, 4, 5, 6 };

//     // Print original array
//     printArray(arr, 6);

//     /*
//         Pass array to reverse function.
//         Array is passed by reference (its address),
//         so the original array gets modified.
//     */
//     reverse(arr, 6);

//     // Print reversed array
//     printArray(arr, 6);

//     return 0;
// }