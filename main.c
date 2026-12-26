/*
 * Number Guessing Game
 * A beginner-friendly command-line game written in C.
 */

#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

static int read_integer(const char *prompt, int min_value, int max_value,
                        int *value) {
    char line[128];
    char *end;
    long parsed;

    for (;;) {
        printf("%s", prompt);

        if (fgets(line, sizeof(line), stdin) == NULL) {
            return 0; /* End of input */
        }

        /* Discard the rest of an overlong input line. */
        if (line[0] != '\0' && line[strlen(line) - 1] != '\n' && !feof(stdin)) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* Discard characters. */
            }
        }

        errno = 0;
        parsed = strtol(line, &end, 10);

        if (end == line || errno == ERANGE || parsed < min_value ||
            parsed > max_value) {
            printf("Please enter a whole number between %d and %d.\n",
                   min_value, max_value);
            continue;
        }

        while (isspace((unsigned char)*end)) {
            end++;
        }

        if (*end != '\0') {
            printf("Invalid input. Please enter numbers only.\n");
            continue;
        }

        *value = (int)parsed;
        return 1;
    }
}

static void play_game(void) {
    int difficulty;
    int upper_limit;
    int max_attempts;
    int secret_number;
    int guess;
    int attempts = 0;
    int won = 0;
    char prompt[100];

    printf("\nChoose a difficulty level:\n");
    printf("1. Easy   (1-50, 10 attempts)\n");
    printf("2. Medium (1-100, 7 attempts)\n");
    printf("3. Hard   (1-200, 8 attempts)\n");

    if (!read_integer("Your choice (1-3): ", 1, 3, &difficulty)) {
        return;
    }

    switch (difficulty) {
        case 1:
            upper_limit = 50;
            max_attempts = 10;
            break;
        case 2:
            upper_limit = 100;
            max_attempts = 7;
            break;
        default:
            upper_limit = 200;
            max_attempts = 8;
            break;
    }

    secret_number = rand() % upper_limit + 1;

    printf("\nI've selected a number between 1 and %d.\n", upper_limit);
    printf("You have %d attempts to guess it.\n\n", max_attempts);

    while (attempts < max_attempts) {
        snprintf(prompt, sizeof(prompt), "Attempt %d/%d - Enter your guess: ",
                 attempts + 1, max_attempts);

        if (!read_integer(prompt, 1, upper_limit, &guess)) {
            return;
        }

        attempts++;

        if (guess == secret_number) {
            won = 1;
            break;
        } else if (guess < secret_number) {
            printf("Too low! Try a higher number.\n");
        } else {
            printf("Too high! Try a lower number.\n");
        }

        printf("Attempts remaining: %d\n\n", max_attempts - attempts);
    }

    if (won) {
        printf("\nCongratulations! You guessed the number in %d attempt%s.\n",
               attempts, attempts == 1 ? "" : "s");
    } else {
        printf("\nOut of attempts! The correct number was %d.\n",
               secret_number);
    }
}

int main(void) {
    int play_again = 1;

    srand((unsigned int)time(NULL));

    printf("=================================\n");
    printf("       NUMBER GUESSING GAME      \n");
    printf("=================================\n");

    while (play_again) {
        play_game();

        if (feof(stdin)) {
            break;
        }

        printf("\nWould you like to play again?\n");
        if (!read_integer("Enter 1 for Yes or 0 for No: ", 0, 1,
                          &play_again)) {
            break;
        }
    }

    printf("\nThanks for playing! Goodbye.\n");
    return 0;
}
