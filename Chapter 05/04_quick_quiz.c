#include <stdio.h>
#include <math.h>   // Library for pow() function

int main(){
    float a, area;

    // Taking input from user
    printf("Enter the side of the square: ");
    scanf("%f", &a);

    // Using library function pow() to calculate square
    area = pow(a, 2);   // a^2 = something

    // Printing the result
    printf("Area of the square = %.2f\n", area);

    return 0;
}








// #include <stdio.h>
// #include <math.h>

// int main(){
//     int a = 5;
//     printf("The area of this square is %f\n", pow(a, 2));
//     return 0;
// }