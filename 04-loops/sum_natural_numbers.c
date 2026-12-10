// Calculates the sum of natural numbers up to a user-defined limit.
#include <stdio.h>

int main()
{
    int i = 1;
    int sum = 0;
    int n;

    printf("Enter the number up to which you want the sum = ");
    scanf("%d", &n);

    if (n < 1)
    {
        printf("Please enter positive integers.\n");
    }
    else
    {
        while (i <= n)
        {
            sum += i;
            ++i;
        }

        printf("The sum of natural numbers up to %d is %d\n", n, sum);
    }

    return 0;
}
