#include <stdio.h>

// Function prototype
float celsiusToFahrenheit(float c);

// Function definition
float celsiusToFahrenheit(float c){
    float f;
    
    // Formula: Fahrenheit = (Celsius × 9/5) + 32
    f = ((c * 9)/5) + 32;
    
    return f; // return converted value
}

int main(){
    float celsius;

    // Taking temperature input from user
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Calling function and storing result
    float fahrenheit = celsiusToFahrenheit(celsius);

    // Printing the result
    printf("Temperature in Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}