#include <stdio.h>

int main() {

    // Question:
    // 2. Calculate the area of a circle and modify the same program
    // to calculate the volume of a cylinder given its radius and height.

    float radius, height;   // Declare variables
    float area, volume;     // Variables to store results

    // Ask user for radius
    printf("Enter the radius: ");
    scanf("%f", &radius);

    // Calculate area of circle
    // Formula: Area = π × r²
    area = 3.1416 * radius * radius;

    printf("Area of the circle = %.2f\n", area);

    // Ask user for height of cylinder
    printf("Enter the height of the cylinder: ");
    scanf("%f", &height);

    // Calculate volume of cylinder
    // Formula: Volume = π × r² × h
    volume = 3.1416 * radius * radius * height;

    printf("Volume of the cylinder = %.2f\n", volume);

    return 0;   // Program ends successfully
}