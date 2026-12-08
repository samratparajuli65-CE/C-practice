#include <stdio.h>

int total(int, int, int);
char grade(float);
float average(int);

int main(void) {
    int t = total(65, 46, 55);
    printf("T=%d\n", t);

    float a = average(t);
    printf("A=%.2f\n", a);

    char g = grade(a);
    printf("G=%c", g);

    return 0;
}

char grade(float a) {
    if (a >= 80) {
        return 'A';
    } else if (a >= 60) {
        return 'B';
    } else {
        return 'F';
    }
}

int total(int a, int b, int c) {
    return a + b + c;
}

float average(int a) {
    return a / 3.0;
}
