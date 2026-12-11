#include <stdio.h>

int main() {
    int x;
    int y;
    char name[50] = "";

    printf("Enter ur name = ");
    fgets(name, sizeof(name), stdin);

    printf("Electricity consumed (in units) = ");
    scanf("%d", &x);

    printf("Your name is %s", name);

    if (20 >= x) {
        y = x * 5;
        printf("Your amount is %d", y);
    } else if (50 >= x) {
        y = 20 * 5 + (x - 20) * 7;
        printf("Your bill is %d", y);
    } else if (x > 50) {
        y = 5 * 20 + 7 * 30 + (x - 50) * 9;
        printf("Your bill is %d", y);
    }

    return 0;
}
