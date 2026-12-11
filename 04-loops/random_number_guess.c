// Number Guessing Game
// Author: Samrat Parajuli
// Description: The computer picks a random number from 1 to 100.
// The player guesses until correct, getting "too high" or "too low" hints,
// and the number of attempts is shown at the end.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));

    int random_number = (rand() % 100) + 1;
    int guess = 1;
    int guessed_number = 0;

    for (; guessed_number != random_number; guess++) {
        printf("Please enter a number between 1 and 100 : ");
        scanf("%d", &guessed_number);

        if (guessed_number >= 1 && guessed_number <= 100) {
            if (guessed_number > random_number) {
                printf("Too high! Enter a smaller number.\n ");
            } else if (guessed_number < random_number) {
                printf("Too low! Enter a bigger number.\n");
            } else {
                printf("You have guessed the correct number after guessing %d times ", guess);
            }
        } else {
            printf("Out of range\n");
            guess--;
        }
    }

    return 0;
}
