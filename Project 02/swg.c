#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
Question:
Snake, Water, Gun is a game similar to Rock, Paper, Scissors.
Write a C program capable of playing this game with the user
and print the result after the user chooses snake, water or gun.
*/

int main()
{
    srand(time(0));  
    // random number generator কে initialize করা হচ্ছে

    int player, computer = rand() % 3;
    // computer 0 থেকে 2 এর মধ্যে random number নিবে

    /*
        0 --> Snake
        1 --> Water
        2 --> Gun
    */

    printf("Choose 0 for Snake, 1 for Water and 2 for Gun \n");
    scanf("%d", &player);  
    // user এর choice নেওয়া হচ্ছে

    printf("Computer chose %d\n", computer);  
    // computer এর choice দেখানো হচ্ছে

    // Game rules অনুযায়ী result check করা হচ্ছে

    if (player == 0 && computer == 0)
    {
        printf("Its a Draw!\n");
    }
    else if (player == 0 && computer == 1)
    {
        printf("You Win!\n");   // Snake drinks water
    }
    else if (player == 0 && computer == 2)
    {
        printf("You Lose!\n");  // Gun kills snake
    }
    else if (player == 1 && computer == 0)
    {
        printf("You Lose!\n");
    }
    else if (player == 1 && computer == 1)
    {
        printf("Its a Draw!\n");
    }
    else if (player == 1 && computer == 2)
    {
        printf("You win!\n");   // Water damages gun
    }
    else if (player == 2 && computer == 0)
    {
        printf("You win!\n");   // Gun kills snake
    }
    else if (player == 2 && computer == 1)
    {
        printf("You Lose!\n");
    }
    else if (player == 2 && computer == 2)
    {
        printf("Its a Draw!\n");
    }
    else
    {
        printf("Something went wrong!");
        // যদি user ভুল input দেয়
    }

    return 0;
}