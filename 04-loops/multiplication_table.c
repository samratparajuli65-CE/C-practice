// Multiplication table
#include <stdio.h>

int main()
{
    int n;

    printf("Enter number whose multiplication table is required = ");
    scanf("%d", &n);

    int i = 1;
    printf("The multiplication table of %d is\n", n);

    for (; i <= 10; i++) {
        int mul;
        mul = i * n;
        printf("%d * %d = %d\n", n, i, mul);
    }

    return 0;
}
