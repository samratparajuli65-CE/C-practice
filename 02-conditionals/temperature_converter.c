#include <stdio.h>

int main(void) {
    int choice;
    float C;
    float F;
    float K;

    printf("Temperature Convertor\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("4. Kelvin to Celsius\n");
    printf("5. Fahrenheit to Kelvin\n");
    printf("6. Kelvin to Fahrenheit\n");
    printf("Enter ur choice : ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter ur temp in C = \n");
        scanf("%f", &C);
        F = (C * 9 / 5) + 32;
        printf("The Temp is : %.2f ", F);
    } else if (choice == 2) {
        printf("Enter ur temp in F = \n");
        scanf("%f", &F);
        C = (F - 32) * 5 / 9;
        printf("The Temp is : %.2f ", C);
    } else if (choice == 3) {
        printf("Enter ur temp in C = \n");
        scanf("%f", &C);
        K = C + 273.15;
        printf("The Temp is : %.2f ", K);
    } else if (choice == 4) {
        printf("Enter ur temp in K = \n");
        scanf("%f", &K);
        C = K - 273.15;
        printf("The Temp is : %.2f ", C);
    } else if (choice == 5) {
        printf("Enter ur temp in F = \n");
        scanf("%f", &F);
        K = (F - 32) * 5 / 9 + 273.15;
        printf("The Temp is : %.2f ", K);
    } else if (choice == 6) {
        printf("Enter ur temp in K = \n");
        scanf("%f", &K);
        F = (K - 273.15) * 9 / 5 + 32;
        printf("The Temp is : %.2f ", F);
    } else {
        printf("Your choice is invalid");
    }

    return 0;
}
