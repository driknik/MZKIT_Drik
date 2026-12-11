#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

void fillMatrix(int N, int a[N][N], int Low, int High);
void printMatrix(int N, int a[N][N]);
void maxAboveDiagonal(int N, int a[N][N], int *max, int *row, int *col);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int N = 10;
    int a[N][N];
    int Low = -20, High = 20;
    int choice;
    char key;
    int max, maxRow, maxCol;

    printf("Квадратна матриця %dx%d: пошук максимального елемента вище головної діагоналі\n\n", N, N);
    printf("Діапазон генерації за замовчуванням: [%d; %d]\n", Low, High);
    printf("Змінити діапазон? (1 - так, 0 - ні): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Введіть межі діапазону [Low High]: ");
        scanf("%d %d", &Low, &High);

        if (Low > High) {
            printf("Low не може бути більшим за High.\n");
            return 1;
        }
    }

    srand(time(NULL));
    while (1) {
        fillMatrix(N, a, Low, High);
        printf("\nПочаткова матриця:\n");
        printMatrix(N, a);

        maxAboveDiagonal(N, a, &max, &maxRow, &maxCol);

        printf("\nМаксимальний елемент вище головної діагоналі: %d\n", max);
        printf("Його позиція: рядок %d, стовпець %d\n", maxRow + 1, maxCol + 1);

        do {
            printf("\nВведіть 1, щоб повторити: ");
            scanf(" %c", &key);
        } while (key != '1');
    }

    return 0;
}

void fillMatrix(int N, int a[N][N], int Low, int High) {
    int i, j;
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            a[i][j] = rand() % (High - Low + 1) + Low;
        }
    }
}

void printMatrix(int N, int a[N][N]) {
    int i, j;
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }
}

void maxAboveDiagonal(int N, int a[N][N], int *max, int *row, int *col) {
    int i, j;
    *max = a[0][1];
    *row = 0;
    *col = 1;
    for (i = 0; i < N; i++) {
        for (j = i + 1; j < N; j++) {
            if (a[i][j] > *max) {
                *max = a[i][j];
                *row = i;
                *col = j; 
            }
        }
    }
}