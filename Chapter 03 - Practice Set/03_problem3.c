#include <stdio.h>

int main(){
    float income, tax = 0;

    // Ask the user to enter the income
    printf("Enter your annual income (in lakhs): ");
    scanf("%f", &income);

    // No tax for income up to 2.5 lakhs
    if(income <= 2.5){
        tax = 0;
    }

    // 5% tax for income between 2.5L and 5L
    else if(income <= 5.0){
        tax = (income - 2.5) * 0.05;
    }

    // 20% tax for income between 5L and 10L
    else if(income <= 10.0){
        tax = (5.0 - 2.5) * 0.05;          // tax for 2.5L–5L
        tax = tax + (income - 5.0) * 0.20; // tax for remaining amount
    }

    // 30% tax for income above 10L
    else{
        tax = (5.0 - 2.5) * 0.05;           // tax for 2.5L–5L
        tax = tax + (10.0 - 5.0) * 0.20;    // tax for 5L–10L
        tax = tax + (income - 10.0) * 0.30; // tax above 10L
    }

    // Print the calculated tax
    printf("The total tax you need to pay is: %f lakhs\n", tax);

    return 0;
}
