// Prints the multiplication table in reverse order.
#include <stdio.h>

int main()
{
    int n;
    printf("Enter number = ");
    scanf("%d", &n);

    int i = 10;
    for (; i >= 1; i--)
    {
        int mul = i * n;
        printf("%d * %d = %d \n", n, i, mul);
    }

    return 0;
}
