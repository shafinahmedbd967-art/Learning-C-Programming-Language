#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
Question:
Snake, Water, Gun is a game similar to Rock, Paper, Scissors.
Write a C program capable of playing this game with you.
Your program should print the result after the user chooses snake, water or gun.
*/

int main()
{
    int user, computer;

    // random number তৈরি করার জন্য time ব্যবহার
    srand(time(0));
    computer = rand() % 3 + 1; 
    // computer 1,2,3 এর মধ্যে যেকোনো একটি নেবে

    printf("Snake Water Gun Game\n");
    printf("1. Snake\n");
    printf("2. Water\n");
    printf("3. Gun\n");

    printf("Enter your choice: ");
    scanf("%d", &user);

    // User choice দেখানো
    if(user == 1) printf("You chose Snake\n");
    if(user == 2) printf("You chose Water\n");
    if(user == 3) printf("You chose Gun\n");

    // Computer choice দেখানো
    if(computer == 1) printf("Computer chose Snake\n");
    if(computer == 2) printf("Computer chose Water\n");
    if(computer == 3) printf("Computer chose Gun\n");

    // Game rules
    if(user == computer)
    {
        printf("Draw!\n");
    }
    else if((user==1 && computer==2) || 
            (user==2 && computer==3) || 
            (user==3 && computer==1))
    {
        printf("You Win!\n");
    }
    else
    {
        printf("Computer Wins!\n");
    }

    return 0;
}