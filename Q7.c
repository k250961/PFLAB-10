#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int attempts = 0;

void guessNumber(int secret)
{
    int guess;
    attempts++;

    printf("Enter your guess (1–50): ");
    scanf("%d", &guess);

    if (guess < secret)
    {
        printf("Too Low!\n");
        guessNumber(secret);   // recursive call
    }
    else if (guess > secret)
    {
        printf("Too High!\n");
        guessNumber(secret);   // recursive call
    }
    else
    {
        printf("\nCorrect! You guessed the number in %d attempts.\n", attempts);
        return;   // base case (stop recursion)
    }
}

int main()
{
    srand(time(NULL));          // seed random generator
    int secret = rand() % 50 + 1; // number between 1 and 50

    printf("I have selected a secret number between 1 and 50.\n");
    guessNumber(secret);

    return 0;
}

