// Question:
// Create a structure representing a bank account of a customer.
// What fields did you use and why?

#include <stdio.h>
#include <string.h>

// Structure to represent a bank account
struct bankAccount
{
    int accountNumber;      // Unique number to identify the bank account
    char name[50];          // Customer name
    float balance;          // Amount of money in the account
    char accountType[20];   // Type of account (Savings / Current)
};

int main()
{
    struct bankAccount customer;

    // Taking input from user
    printf("Enter Account Number: ");
    scanf("%d", &customer.accountNumber);

    printf("Enter Customer Name: ");
    scanf("%s", customer.name);

    printf("Enter Account Type (Savings/Current): ");
    scanf("%s", customer.accountType);

    printf("Enter Balance: ");
    scanf("%f", &customer.balance);

    // Display account details
    printf("\n--- Bank Account Details ---\n");
    printf("Account Number: %d\n", customer.accountNumber);
    printf("Customer Name: %s\n", customer.name);
    printf("Account Type: %s\n", customer.accountType);
    printf("Balance: %.2f\n", customer.balance);

    return 0;
}








// Fields Used and Why

// accountNumber (int)

// Used to uniquely identify each bank account.

// name (char array)

// Stores the name of the account holder.

// balance (float)

// Stores the current money in the account.

// accountType (char array)

// Indicates whether the account is Savings or Current.

// These fields represent the basic information needed to manage a bank account.