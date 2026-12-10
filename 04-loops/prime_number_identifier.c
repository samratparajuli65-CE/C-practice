#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter a number = ");
    scanf("%d", &n);

    int i = 2;
    int prime = 0;

    if (n < 2) {
        printf("The number is not prime.\n");
    } else {
        for (i; i < n; i++) {
            if (n % i == 0) {
                prime = 1;
            }
        }

        if (prime == 1) {
            printf("The number is not prime");
        } else {
            printf("The number is prime");
        }
    }

    return 0;
}
