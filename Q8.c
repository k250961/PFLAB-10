#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int userScore = 0;
int compScore = 0;

void playRPS(int round, int totalRounds)
{
	int i,j;
    if (round > totalRounds)   // Base case: all rounds done
    {
        printf("\n--- Game Over ---\n");
        printf("Your Score: %d\n", userScore);
        printf("Computer Score: %d\n", compScore);

        if (userScore > compScore)
            printf("You Win the Game!\n");
        else if (userScore < compScore)
            printf("Computer Wins the Game!\n");
        else
            printf("It's a Tie!\n");

        return;
    }

    char user[20];
    int comp = rand() % 3;   // 0=rock, 1=paper, 2=scissors

    printf("\nRound %d of %d\n", round, totalRounds);
    printf("Enter your choice (rock/paper/scissors): ");
    scanf("%s", user);

    // Normalize input
    for ( i = 0; user[i]; i++)
        if (user[i] >= 'A' && user[i] <= 'Z')
            user[i] += 32;

    const char *compChoice = (comp == 0) ? "rock" : (comp == 1) ? "paper" : "scissors";
    printf("Computer chose: %s\n", compChoice);

    // Determine winner
    if (strcmp(user, "rock") == 0)
    {
        if (comp == 2) userScore++;
        else if (comp == 1) compScore++;
    }
    else if (strcmp(user, "paper") == 0)
    {
        if (comp == 0) userScore++;
        else if (comp == 2) compScore++;
    }
    else if (strcmp(user, "scissors") == 0)
    {
        if (comp == 1) userScore++;
        else if (comp == 0) compScore++;
    }
    else
    {
        printf("Invalid choice! Round repeated.\n");
        playRPS(round, totalRounds);
        return;
    }

    // Recursive call for next round
    playRPS(round + 1, totalRounds);
}

int main()
{
    srand(time(NULL));
    int rounds;

    printf("How many rounds do you want to play? ");
    scanf("%d", &rounds);

    playRPS(1, rounds);
    return 0;
}

