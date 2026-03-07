#include <stdio.h>

// Function prototype
float calculateForce(float mass);

// Function definition
float calculateForce(float mass){
    float g = 9.8;   // Acceleration due to gravity (m/s^2)
    
    // Force formula: F = m * g
    return mass * g;
}

int main(){
    float m;

    // Taking mass input from user
    printf("Enter mass of the body (in kg): ");
    scanf("%f", &m);

    // Calling the function
    float force = calculateForce(m);

    // Printing the result
    printf("Force of attraction on the body = %.2f Newton\n", force);

    return 0;
}