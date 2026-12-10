#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter the number = ");
    scanf("%d", &n);

    for (int i = n; i != 0; i--) {
        printf("The number is %d\n", i);
    }

    return 0;
}
