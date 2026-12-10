// Counts the digits in an integer, including 0 and negatives.
#include <stdio.h>

int main()
{
    int i = 0;
    int n;

    printf("Enter the number = ");
    scanf("%d", &n);

    int original = n;

    if (n == 0) {
        printf("The no of digits in 0 is 1.\n");
    } else {
        for (; n != 0; i++) {
            n = n / 10;
        }

        printf("The no of digits in %d is %d.\n", original, i);
    }

    return 0;
}
