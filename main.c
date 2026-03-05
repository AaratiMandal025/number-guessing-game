//number guessing game project using c language
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
    int number, guess, attempts = 0;

    srand(time(0));              // generate random seed
    number = rand() % 100 + 1;   // random number between 1 and 100

    printf("Number Guessing Game\n");
    printf("Guess a number between 1 and 100\n");

    do
    {
        printf("Enter your guess: ");
        scanf("%d", &guess);

        attempts++;

        if(guess > number)
        {
            printf("Too high! Try again.\n");
        }
        else if(guess < number)
        {
            printf("Too low! Try again.\n");
        }
        else
        {
            printf("Correct! You guessed it in %d attempts.\n", attempts);
        }

    } while(guess != number);

    return 0;
}
/*Number Guessing Game
Guess a number between 1 and 100
Enter your guess: 5
Too low! Try again.
Enter your guess: 54
Too high! Try again.
Enter your guess: 64
Too high! Try again.
Enter your guess: 
55
Too high! Try again.
Enter your guess: 45
Correct! You guessed it in 5 attempts.*/

