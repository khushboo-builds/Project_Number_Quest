#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void playGame()
{
    int choice, secretNumber, guess;
    int attempts, maxAttempts;
    int count = 0;

    printf("\n===== NUMBER QUEST =====\n");
    printf("1. Easy\n");
    printf("2. Medium\n");
    printf("3. Hard\n");

    printf("Select Difficulty: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            maxAttempts = 10;
            secretNumber = rand() % 50 + 1;
            break;

        case 2:
            maxAttempts = 7;
            secretNumber = rand() % 100 + 1;
            break;

        case 3:
            maxAttempts = 5;
            secretNumber = rand() % 200 + 1;
            break;

        default:
            printf("Invalid choice!");
            return;
    }

    printf("\nGuess the secret number!\n");
    printf("You have %d attempts.\n", maxAttempts);

    while(count < maxAttempts)
    {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        count++;

        if(guess == secretNumber)
        {
            printf("\nCongratulations! Correct Guess!\n");
            printf("Attempts used: %d\n", count);
            printf("Your Score: %d\n",
                   (maxAttempts - count + 1) * 10);
            return;
        }
        else if(guess > secretNumber)
        {
            printf("Too High! Try a lower number.\n");
        }
        else
        {
            printf("Too Low! Try a higher number.\n");
        }

        printf("Attempts left: %d\n",
               maxAttempts - count);
    }

    printf("\nGame Over!\n");
    printf("The secret number was: %d\n", secretNumber);
}

int main()
{
    srand(time(0));

    playGame();

    return 0;
}