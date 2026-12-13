#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess, attempts = 0;

    // Generate a random number between 1 and 100
    srand(time(0));
    secretNumber = (rand() % 100) + 1;

    printf("Welcome to the Number Guessing Game!\n");
    printf("I have chosen a number between 1 and 100. Try to guess it!\n\n");

    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secretNumber) {
            printf("Too high! Try a smaller number.\n\n");
        } else if (guess < secretNumber) {
            printf("Too low! Try a larger number.\n\n");
        } else {
            printf("\nCongratulations! You guessed it in %d attempts!\n", attempts);
        }
    } while (guess != secretNumber);

    return 0;
}
