// Recursive function to calculate the nth Fibonacci number.
//
// Sequence:
// F1 = 0
// F2 = 1
// F3 = 1
// F4 = 2
// F5 = 3

#include <stdio.h>

int fibonacci(int n) {
    if (n == 1) {
        return 0;
    }

    if (n == 2) {
        return 1;
    }

    return fibonacci(n - 2) + fibonacci(n - 1);
}

int main(void) {
    int n;

    printf("Enter the position: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("The %dth Fibonacci number is %d.\n", n, fibonacci(n));

    return 0;
}
