// Mini Banking System
// Author: Samrat Parajuli
// Course: C Programming
// Features: login, deposit, withdraw, transfer, balance inquiry.

#include <stdio.h>
#include <string.h>

int balance = 20000;
int transactionCount = 0;

void add(int a) {
  if (a > 0) {
    balance += a;
    printf("You have deposited NPR %d.\n", a);
    printf("Your new balance is %d.\n", balance);
    transactionCount++;
    printf("Transaction count : %d\n", transactionCount);
  } else {
    printf("Invalid amount!\n");
  }
}

int sub(int b) {
  if (b > 0) {
    if (b <= balance) {
      balance -= b;
      printf("Succeeded !!\nNPR %d has been deducted from your account.\n",
             b);
      printf("Your new balance is %d.\n", balance);
      transactionCount++;
      printf("Transaction count : %d\n ", transactionCount);
      return 1;
    } else {
      printf("Failed \nSorry insufficient amount!\nTry again!\n");
      return 0;
    }
  } else {
    printf("Invalid amount!\n");
    return 0;
  }
}

int main(void) {
  int deposit;
  int choice0 = 0;
  int choice;
  int withdraw;
  int transfer;
  char username[50] = "";
  int pin = 0;
  int attempt = 0;

  for (; attempt <= 2; attempt++) {
    printf("\n--- ATTEMPT %d ---\n", attempt + 1);
    printf("Please enter the following details :\n");
    printf("Username :\n");
    fgets(username, sizeof(username), stdin);
    username[strcspn(username, "\n")] = '\0';
    printf("Pin :\n");
    scanf("%d", &pin);
    while (getchar() != '\n')
      ;

    if ((strcmp(username, "Samrat") == 0) && pin == 1234) {
      do {
        printf("\n");
        printf("  ┌─────────────────────────┐\n");
        printf("  │   MINI BANKING SYSTEM   │\n");
        printf("  ├─────────────────────────┤\n");
        printf("  │  1. Transaction         │\n");
        printf("  │  2. Inquire Details     │\n");
        printf("  |  3. Log Out             |\n");
        printf("  └─────────────────────────┘\n");
        printf("  Choose: ");
        scanf("%d", &choice0);
        while (getchar() != '\n')
          ;

        if (choice0 == 1) {
          printf("  ┌─────────────────────────┐\n");
          printf("  │   MINI BANKING SYSTEM   │\n");
          printf("  ├─────────────────────────┤\n");
          printf("  │  1. Deposit             │\n");
          printf("  │  2. Withdraw            │\n");
          printf("  |  3. Transfer            |\n");
          printf("  |  4. Exit(To main menu)  |\n");
          printf("  └─────────────────────────┘\n");
          printf("  Choose: ");
          scanf("%d", &choice);

          if (choice == 1) {
            printf("How much would u like to deposit?\n:");
            scanf("%d", &deposit);
            add(deposit);
          } else if (choice == 2) {
            printf("How much would u like to withdraw?\n:");
            scanf("%d", &withdraw);
            sub(withdraw);
          } else if (choice == 3) {
            printf("How much would u like to transfer?\n:");
            scanf("%d", &transfer);
            int result = sub(transfer);
            if (result == 1) {
              printf("NPR %d has been transferred to AC NO. "
                     "6675765456543425XXXXX\n",
                     transfer);
            } else {
              printf("No amount has been transfered.\n");
            }
          } else if (choice == 4) {
            printf("Returning to main menu...");
          } else {
            printf("Invalid input");
          }
        } else if (choice0 == 2) {
          printf("Account Name : Samrat Parajuli\nAccount Number : "
                 "89135767380499400\nBalance : NPR %d\n",
                 balance);
        } else if (choice0 == 3) {
          printf("Logged out !\n");
          attempt = -1;
        } else {
          printf("Invalid input.\n");
        }
      } while (choice0 != 3);
    } else {
      printf("Invalid password or username.\n");
      printf("%d attempt remaining\n", 2 - attempt);
    }
  }

  return 0;
}
