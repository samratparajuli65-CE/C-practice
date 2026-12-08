#include <stdbool.h>
#include <stdio.h>

int main(void) {
    char operator;
    double num1;
    double num2;
    double result;
    bool valid = true;

    printf("Enter your operator = ");
    scanf("%c", &operator);

    printf("Enter ur first number : ");
    scanf("%lf", &num1);

    printf("Enter ur second number : ");
    scanf("%lf", &num2);

    switch (operator) {
    case '+':
        result = num1 + num2;
        break;
    case '-':
        result = num1 - num2;
        break;
    case '*':
        result = num1 * num2;
        break;
    case '/':
        if (num2 == 0) {
            printf("You cannot divide by 0\n");
            valid = false;
        } else {
            result = num1 / num2;
        }
        break;
    default:
        printf("Invalid operator");
        valid = false;
    }

    if (valid == true) {
        printf("Your result is %lf ", result);
    }

    return 0;
}
