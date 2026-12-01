#include<stdio.h>

int main()
{
    int number = 57;
    int guess, attempts = 0;

    printf("===== NUMBER GUESSING GAME =====\n");
    printf("Guess a number between 1 and 100\n");

    while(1)
    {
        printf("\nEnter your guess: ");
        scanf("%d",&guess);

        attempts++;

        if(guess < number)
        {
            printf("Too Low! Try again.\n");
        }
        else if(guess > number)
        {
            printf("Too High! Try again.\n");
        }
        else
        {
            printf("\nCongratulations! You Won.\n");
            printf("Correct Number: %d\n",number);
            printf("Total Attempts: %d\n",attempts);
            break;
        }
    }

    return 0;
}