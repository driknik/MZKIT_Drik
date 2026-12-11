#include <stdio.h>
#include <math.h>
#include <windows.h>

double fraction(double a, double b);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double y;
    char key;

    printf("Обчислення значення y:\n");
    printf("y = (1 + sin 4)/(sin 1 + 4) + (7 + sin 5)/(sin 7 + 5) + (3 + sin 2)/(sin 3 + 2)\n\n");

    while (1) {
        y = fraction(1, 4) + fraction(7, 5) + fraction(3, 2);
        printf("y = %f\n", y);

        do {
            printf("\nВведіть 1, щоб повторити: ");
            scanf(" %c", &key);
        } while (key != '1');
    }

    return 0;
}

double fraction(double a, double b) {
    return (a + sin(b)) / (sin(a) + b);
}