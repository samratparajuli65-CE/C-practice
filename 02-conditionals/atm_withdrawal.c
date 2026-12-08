#include <stdio.h>

int main(void) {
    int balance = 500;
    int withdraw;

    printf("How much would u like to withdraw?");
    scanf("%d", &withdraw);

    if (withdraw > 0) {
        if (withdraw <= balance) {
            if (withdraw % 10 == 0) {
                printf("You can withdraw\n");
                balance -= withdraw;
                printf("Remaining balance = %d", balance);
            } else {
                printf("Withdrawal must be a multiple of 10");
            }
        } else {
            printf("Insufficient balance");
        }
    } else {
        printf("Invalid withdrawal amount");
    }

    return 0;
}
