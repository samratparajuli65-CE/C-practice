// Rock Paper Scissors vs. computer, first to 3 wins.
// Uses: loops, functions, return values, and #define.
// Known issue: entering a letter instead of a number causes input to fail.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define COMP_WON 1
#define TIE 2
#define USER_WON 3

void display(int computer_output) {
    if (computer_output == 1) {
        printf("Computer chose rock\n");
    } else if (computer_output == 2) {
        printf("Computer chose paper\n");
    } else {
        printf("Computer chose scissors\n");
    }
}

int get_result(int user_input, int computer_output) {
    if ((user_input == 1 && computer_output == 2) ||
        (user_input == 2 && computer_output == 3) ||
        (user_input == 3 && computer_output == 1)) {
        return COMP_WON;
    } else if (computer_output == user_input) {
        return TIE;
    } else {
        return USER_WON;
    }
}

int main(void) {
    int user_win = 0;
    int comp_win = 0;

    srand(time(0));

    for (int game = 1; user_win < 3 && comp_win < 3; game++) {
        int computer_output = (rand() % 3) + 1;
        int user_input = 0;

        printf("\n");
        printf("         Round no. %d\n", game);
        printf("  ┌─────────────────────────┐\n");
        printf("  │ Rock Paper Scissors     │\n");
        printf("  ├─────────────────────────┤\n");
        printf("  │  1. Rock                │\n");
        printf("  │  2. Paper               │\n");
        printf("  │  3. Scissors            │\n");
        printf("  └─────────────────────────┘\n");

        scanf("%d", &user_input);

        if (user_input != 1 && user_input != 2 && user_input != 3) {
            printf("Invalid choice\n");
            game--;
        } else {
            int result = get_result(user_input, computer_output);

            if (result == TIE) {
                display(computer_output);
                printf("Round no. %d was a tie!\n", game);
            } else if (result == COMP_WON) {
                display(computer_output);
                printf("Computer won round no. %d!\n", game);
                comp_win += 1;
            } else {
                display(computer_output);
                printf("You won round no. %d!\n", game);
                user_win += 1;
            }
        }

        printf("User won: %d\n", user_win);
        printf("Computer won: %d\n", comp_win);
    }

    if (comp_win == 3) {
        printf("The computer won the game.\n");
    } else if (user_win == 3) {
        printf("You won the game!\n");
    }

    return 0;
}
