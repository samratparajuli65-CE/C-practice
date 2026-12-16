// Write a recursive function to calculate the sum of the first n natural numbers.
//
// Examples:
// sum(1) = 1
// sum(2) = 2 + 1
// sum(3) = 3 + 2 + 1
// sum(4) = 4 + 3 + 2 + 1

#include <stdio.h>

int sum(int n) {
    if (n == 0) {
        return 0;
    }

    return sum(n - 1) + n;
}

int main(void) {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("The sum of the first %d natural numbers is %d.\n", n, sum(n));

    return 0;
}
