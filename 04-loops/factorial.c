// Calculates the factorial of a non-negative integer.
#include <stdio.h>

int main() {
    int n;
    int i = 1;
    int product = 1;

    printf("Enter a number = ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial isn't defined for negative integers.\n");
    } else {
        for (; i <= n; i++) {
            product *= i;
        }
        printf("The fact is %d\n ", product);
    }

    return 0;
}
